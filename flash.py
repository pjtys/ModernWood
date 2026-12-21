#!/usr/bin/env python3
"""Flashes the ModernWood firmware over USB.

Usage:
    python3 flash.py                 # freshly built firmware (or the one in ModernWood/bin)
    python3 flash.py --bin           # force the firmware in ModernWood/bin
    python3 flash.py path/firmware.bin
    python3 flash.py --restore backup_modernwood.bin   # full flash image at 0x0

Steps:
    1. Start the script.
    2. On the keyboard: Info/Help menu -> "Update Mode" (or press RESET, the button
       closest to the display; the script uses the first moments of the boot).
    3. The script finds the port, flashes and restarts the keyboard.

Only the application is written (0x10000): the settings, keys and macros
stored on the keyboard are kept.
"""
import argparse
import os
import sys
import time

ROOT = os.path.dirname(os.path.abspath(__file__))
BUILD_FW = os.path.join(ROOT, "ModernWood", ".pio", "build", "esp32-s3-devkitc-1", "firmware.bin")
REPO_FW = os.path.join(ROOT, "ModernWood", "bin", "firmware.bin")

ESPRESSIF_VID = 0x303A
APP_OFFSET = "0x10000"

try:
    import esptool
    from serial.tools import list_ports
except ImportError:
    print("esptool is missing. Install it with:\n    pip3 install --user esptool")
    sys.exit(1)


def describe(path):
    t = time.strftime("%d/%m/%Y %H:%M", time.localtime(os.path.getmtime(path)))
    return f"{os.path.relpath(path, ROOT)} ({os.path.getsize(path) // 1024} KB, {t})"


def pick_firmware(args):
    if args.restore:
        return args.restore
    if args.firmware:
        return args.firmware
    if args.bin or not os.path.exists(BUILD_FW):
        return REPO_FW
    return BUILD_FW


def find_port():
    """Serial port of the ESP32-S3 (it only exists in download mode or at the start of the boot)."""
    for p in list_ports.comports():
        if p.vid == ESPRESSIF_VID:
            return p.device
    return None


def keyboard_running():
    """True if the keyboard has already booted the firmware (Linux: looks for it in /sys)."""
    base = "/sys/bus/usb/devices"
    if not os.path.isdir(base):
        return None
    for dev in os.listdir(base):
        try:
            with open(os.path.join(base, dev, "idVendor")) as f:
                if int(f.read(), 16) != ESPRESSIF_VID:
                    continue
            with open(os.path.join(base, dev, "product")) as f:
                if "ModernWood" in f.read():
                    return True
        except (OSError, ValueError):
            continue
    return False


def flash(port, firmware, restore, baud):
    offset = "0x0" if restore else APP_OFFSET
    cmd = ["--chip", "esp32s3", "--port", port, "--baud", str(baud),
           "--before", "default_reset", "--after", "hard_reset", "--connect-attempts", "3",
           "write_flash", "-z"]
    if not restore:
        cmd += ["--flash_mode", "dio", "--flash_freq", "80m", "--flash_size", "8MB"]
    cmd += [offset, firmware]
    esptool.main(cmd)


def main():
    parser = argparse.ArgumentParser(description="Flashes the ModernWood firmware over USB.")
    parser.add_argument("firmware", nargs="?", help="path to a specific firmware.bin")
    parser.add_argument("--bin", action="store_true", help="use ModernWood/bin/firmware.bin")
    parser.add_argument("--restore", metavar="IMAGE", help="write a full flash backup at 0x0")
    parser.add_argument("--port", help="serial port (auto-detected by default)")
    parser.add_argument("--timeout", type=int, default=300, help="seconds to wait for the keyboard (300)")
    parser.add_argument("--baud", type=int, default=460800)
    args = parser.parse_args()

    firmware = pick_firmware(args)
    if not os.path.exists(firmware):
        print(f"{firmware} does not exist")
        sys.exit(1)

    if args.restore:
        print(f"RESTORE the whole flash with: {describe(firmware)}")
        print("Everything is overwritten, including settings, keys and macros.")
        if input("Type 'yes' to continue: ").strip().lower() not in ("yes", "y"):
            sys.exit(0)
    else:
        print(f"Firmware: {describe(firmware)}")

    print("\nPut the keyboard in 'Update Mode' (Info/Help) or press RESET.")
    print(f"Waiting for the keyboard (up to {args.timeout} s, Ctrl+C to cancel)...")

    deadline = time.time() + args.timeout
    attempt = 0
    try:
        while time.time() < deadline:
            port = args.port if (args.port and os.path.exists(args.port)) else (None if args.port else find_port())
            if port is None:
                time.sleep(0.01)
                continue
            attempt += 1
            print(f"\n=== Attempt {attempt} on {port} ===")
            try:
                flash(port, firmware, args.restore, args.baud)
                break
            except SystemExit as e:
                if e.code in (0, None):
                    break
                print(f"Failed (code {e.code}), retrying...")
            except PermissionError:
                print(f"No permission to open {port}. Add your user to the dialout group:\n"
                      "    sudo usermod -aG dialout $USER   (then log out and back in)")
                sys.exit(1)
            except Exception as e:  # the port disappears if the keyboard restarts halfway
                print(f"Failed ({type(e).__name__}: {e}), retrying...")
            time.sleep(0.2)
        else:
            print("\nThe keyboard did not show up. Check that the USB cable carries data,")
            print("that it is plugged into this PC, and enter 'Update Mode' again.")
            sys.exit(1)
    except KeyboardInterrupt:
        print("\nCancelled.")
        sys.exit(1)

    print("\nFLASH OK. Waiting for the keyboard to boot...")
    for _ in range(50):
        if keyboard_running():
            print("The keyboard booted correctly.")
            return
        time.sleep(0.2)
    if keyboard_running() is None:
        print("Done. Check that the keyboard responds.")
    else:
        print("The keyboard is not visible yet. If the display stays off, press RESET.")


if __name__ == "__main__":
    main()
