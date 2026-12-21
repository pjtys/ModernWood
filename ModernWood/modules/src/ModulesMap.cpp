#include "ModulesMap.h"

//BASE MODULE
#define FN_NONE noneFN
#define FN_BASE ModuleGetVersion

//MODULES
#define FN_KEY_BACKSPACE noneFN
#define FN_KEY_TAB noneFN
#define FN_KEY_ENTER noneFN
#define FN_KEY_SPACEBAR noneFN
#define FN_KEY_ACUTE_ACCENT noneFN
#define FN_KEY_COMMA noneFN
#define FN_KEY_APOSTROPHE noneFN
#define FN_KEY_PERIOD noneFN
#define FN_KEY_MINUS noneFN
#define FN_KEY_ZERO noneFN
#define FN_KEY_ONE noneFN
#define FN_KEY_TWO noneFN
#define FN_KEY_THREE noneFN
#define FN_KEY_FOUR noneFN
#define FN_KEY_FIVE noneFN
#define FN_KEY_SIX noneFN
#define FN_KEY_SEVEN noneFN
#define FN_KEY_EIGHT noneFN
#define FN_KEY_NINE noneFN
#define FN_KEY_N_TILDE noneFN
#define FN_KEY_INV_EXCLAMATION noneFN
#define FN_KEY_GRAVE_ACCENT noneFN
#define FN_KEY_CEDILLA noneFN
#define FN_KEY_PLUS noneFN
#define FN_KEY_ORDINAL noneFN
#define FN_KEY_A noneFN
#define FN_KEY_B noneFN
#define FN_KEY_C noneFN
#define FN_KEY_D noneFN
#define FN_KEY_E noneFN
#define FN_KEY_F noneFN
#define FN_KEY_G noneFN
#define FN_KEY_H noneFN
#define FN_KEY_I noneFN
#define FN_KEY_J noneFN
#define FN_KEY_K noneFN
#define FN_KEY_L noneFN
#define FN_KEY_M noneFN
#define FN_KEY_N noneFN
#define FN_KEY_O noneFN
#define FN_KEY_P noneFN
#define FN_KEY_Q noneFN
#define FN_KEY_R noneFN
#define FN_KEY_S noneFN
#define FN_KEY_T noneFN
#define FN_KEY_U noneFN
#define FN_KEY_V noneFN
#define FN_KEY_W noneFN
#define FN_KEY_X noneFN
#define FN_KEY_Y noneFN
#define FN_KEY_Z noneFN
#define FN_KEY_LSHIFT noneFN
#define FN_KEY_LCONTROL noneFN
#define FN_KEY_LALT noneFN
#define FN_KEY_WINDOWS noneFN
#define FN_KEY_RCONTROL noneFN
#define FN_KEY_RSHIFT noneFN
#define FN_KEY_ALTGR noneFN
#define FN_KEY_ESC noneFN
#define FN_KEY_CAPSLOCK noneFN
#define FN_KEY_F1 noneFN
#define FN_KEY_F2 noneFN
#define FN_KEY_F3 noneFN
#define FN_KEY_F4 noneFN
#define FN_KEY_F5 noneFN
#define FN_KEY_F6 noneFN
#define FN_KEY_F7 noneFN
#define FN_KEY_F8 noneFN
#define FN_KEY_F9 noneFN
#define FN_KEY_F10 noneFN
#define FN_KEY_F11 noneFN
#define FN_KEY_F12 noneFN
#define FN_KEY_PRINTSCREEN noneFN
#define FN_KEY_SCROLLLOCK noneFN
#define FN_KEY_PAUSE noneFN
#define FN_KEY_INS noneFN
#define FN_KEY_HOME noneFN
#define FN_KEY_PAGEUP noneFN
#define FN_KEY_DEL noneFN
#define FN_KEY_END noneFN
#define FN_KEY_PAGEDOWN noneFN
#define FN_KEY_RIGHTARROW noneFN
#define FN_KEY_LEFTARROW noneFN
#define FN_KEY_DOWNARROW noneFN
#define FN_KEY_UPARROW noneFN
#define FN_KEY_NUMLOCK noneFN
#define FN_KEY_DIVIDEPAD noneFN
#define FN_KEY_MULTIPLYPAD noneFN
#define FN_KEY_MINUSPAD noneFN
#define FN_KEY_PLUSPAD noneFN
#define FN_KEY_ENTERPAD noneFN
#define FN_KEY_ONEPAD noneFN
#define FN_KEY_TWOPAD noneFN
#define FN_KEY_THREEPAD noneFN
#define FN_KEY_FOURPAD noneFN
#define FN_KEY_FIVEPAD noneFN
#define FN_KEY_SIXPAD noneFN
#define FN_KEY_SEVENPAD noneFN
#define FN_KEY_EIGHTPAD noneFN
#define FN_KEY_NINEPAD noneFN
#define FN_KEY_ZEROPAD noneFN
#define FN_KEY_PERIODPAD noneFN
#define FN_KEY_LESSGREATER noneFN
#define FN_KEY_CONTEXTMENU noneFN

//Array of function pointers to the functions that will be called when the key is pressed (In which module should be activated
//Note that the function will be executed in a loop once the key is pressed. So, the exit condition must be implemented in the function itself (if needed)
//Fn Key will interrupt the loop and stop the function so this key MUST NOT be used.
//All the funcctions has to be declared as "void foo(void){}"
void (*MODULESFUNCARRAY[KEYBOARDHEIGHT][KEYBOARDWIDTH])(void) = {{FN_KEY_ESC,&FN_KEY_F1,&FN_KEY_F2,&FN_KEY_F3,&FN_KEY_F4,&FN_KEY_F5,&FN_KEY_F6,&FN_KEY_F7,&FN_KEY_F8,&FN_KEY_F9,&FN_KEY_F10,&FN_KEY_F11,&FN_KEY_F12,&FN_KEY_PRINTSCREEN,&FN_KEY_SCROLLLOCK,&FN_KEY_PAUSE},
                                                                 {FN_KEY_ORDINAL,&FN_KEY_ONE,&FN_KEY_TWO,&FN_KEY_THREE,&FN_KEY_FOUR,&FN_KEY_FIVE,&FN_KEY_SIX,&FN_KEY_SEVEN,&FN_KEY_EIGHT,&FN_KEY_NINE,&FN_KEY_ZERO,&FN_KEY_APOSTROPHE,&FN_KEY_INV_EXCLAMATION,&FN_KEY_BACKSPACE,&FN_KEY_HOME,&FN_KEY_PAGEUP},
                                                                 {FN_KEY_TAB,&FN_KEY_Q,&FN_KEY_W,&FN_KEY_E,&FN_KEY_R,&FN_KEY_T,&FN_KEY_Y,&FN_KEY_U,&FN_KEY_I,&FN_KEY_O,&FN_KEY_P,&FN_KEY_GRAVE_ACCENT,&FN_KEY_PLUS,&FN_KEY_ENTER,&FN_KEY_END,&FN_KEY_PAGEDOWN},
                                                                 {FN_KEY_CAPSLOCK,&FN_KEY_A,&FN_KEY_S,&FN_KEY_D,&FN_KEY_F,&FN_KEY_G,&FN_KEY_H,&FN_KEY_J,&FN_KEY_K,&FN_KEY_L,&FN_KEY_N_TILDE,&FN_KEY_ACUTE_ACCENT,&FN_KEY_CEDILLA,&FN_KEY_INS,&FN_NONE,&FN_NONE},
                                                                 {FN_KEY_LSHIFT,&FN_KEY_LESSGREATER,&FN_KEY_Z,&FN_KEY_X,&FN_KEY_C,&FN_KEY_V,&FN_KEY_B,&FN_KEY_N,&FN_KEY_M,&FN_KEY_COMMA,&FN_KEY_PERIOD,&FN_KEY_MINUS,&FN_KEY_RSHIFT,&FN_KEY_DEL,&FN_KEY_UPARROW,&FN_NONE},
                                                                 {FN_KEY_LCONTROL,&FN_KEY_WINDOWS,&FN_KEY_LALT,&FN_KEY_DIVIDEPAD,&FN_KEY_MULTIPLYPAD,&FN_KEY_MINUSPAD,&FN_KEY_SPACEBAR,&FN_KEY_PLUSPAD,&FN_KEY_RCONTROL,&FN_KEY_NUMLOCK,&FN_KEY_ALTGR,&FN_NONE,&FN_KEY_CONTEXTMENU,&FN_KEY_LEFTARROW,&FN_KEY_DOWNARROW,&FN_KEY_RIGHTARROW}};