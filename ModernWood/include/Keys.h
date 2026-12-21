#pragma once

const unsigned int NUMSDEMUSIZE = 16;   // 16 numbers of demultiplexer
const unsigned int NUMSDEMUWIDTH = 4;       // 4 is the width of the demultiplexer

const unsigned int KEYBOARDWIDTH = 16; //Size of the keyboard in width
const unsigned int KEYBOARDHEIGHT = 6;   //Size of the keyboard in height

#define KEY_NONE 0
#define KEY_BACKSPACE 8
#define KEY_TAB 9
#define KEY_ENTER 10
#define KEY_SPACEBAR 32
#define KEY_ACUTE_ACCENT 39       // ´ Next to the Ñ
#define KEY_COMMA 44         // , Next to the M
#define KEY_APOSTROPHE 45    // ' Next to Backspace
#define KEY_PERIOD 46        // . Next to right SHIFT
#define KEY_MINUS 47        // - Next to right Shift
#define KEY_ZERO 48
#define KEY_ONE 49
#define KEY_TWO 50
#define KEY_THREE 51
#define KEY_FOUR 52
#define KEY_FIVE 53
#define KEY_SIX 54
#define KEY_SEVEN 55
#define KEY_EIGHT 56
#define KEY_NINE 57
#define KEY_N_TILDE 59
#define KEY_INV_EXCLAMATION 61 // ¡ Next to Backspace
#define KEY_GRAVE_ACCENT 91  // ` Next to the P
#define KEY_CEDILLA 92
#define KEY_PLUS 93
#define KEY_ORDINAL 96
#define KEY_A 97
#define KEY_B 98
#define KEY_C 99
#define KEY_D 100
#define KEY_E 101
#define KEY_F 102
#define KEY_G 103
#define KEY_H 104
#define KEY_I 105
#define KEY_J 106
#define KEY_K 107
#define KEY_L 108
#define KEY_M 109
#define KEY_N 110
#define KEY_O 111
#define KEY_P 112
#define KEY_Q 113
#define KEY_R 114
#define KEY_S 115
#define KEY_T 116
#define KEY_U 117
#define KEY_V 118
#define KEY_W 119
#define KEY_X 120
#define KEY_Y 121
#define KEY_Z 122
#define KEY_LSHIFT 129
#define KEY_LCONTROL 128
#define KEY_LALT 130
#define KEY_WINDOWS 131
#define KEY_RCONTROL 132
#define KEY_RSHIFT 133
#define KEY_ALTGR 134
#define KEY_ESC 177
#define KEY_CAPSLOCK 193
#define KEY_F1 194
#define KEY_F2 195
#define KEY_F3 196
#define KEY_F4 197
#define KEY_F5 198
#define KEY_F6 199
#define KEY_F7 200
#define KEY_F8 201
#define KEY_F9 202
#define KEY_F10 203
#define KEY_F11 204
#define KEY_F12 205
#define KEY_PRINTSCREEN 206
#define KEY_SCROLLLOCK 207
#define KEY_PAUSE 208
#define KEY_INS 209
#define KEY_HOME 210
#define KEY_PAGEUP 211
#define KEY_DEL 212
#define KEY_END 213
#define KEY_PAGEDOWN 214
#define KEY_RIGHTARROW 215
#define KEY_LEFTARROW 216
#define KEY_DOWNARROW 217
#define KEY_UPARROW 218
#define KEY_NUMLOCK 219
#define KEY_DIVIDEPAD 220
#define KEY_MULTIPLYPAD 221
#define KEY_MINUSPAD 222
#define KEY_PLUSPAD 223
#define KEY_ENTERPAD 224
#define KEY_ONEPAD 225
#define KEY_TWOPAD 226
#define KEY_THREEPAD 227
#define KEY_FOURPAD 228
#define KEY_FIVEPAD 229
#define KEY_SIXPAD 230
#define KEY_SEVENPAD 231
#define KEY_EIGHTPAD 232
#define KEY_NINEPAD 233
#define KEY_ZEROPAD 234
#define KEY_PERIODPAD 235
#define KEY_LESSGREATER 236
#define KEY_CONTEXTMENU 237

const unsigned char KEYSKEYBOARD[KEYBOARDHEIGHT][KEYBOARDWIDTH] = {{KEY_ESC,KEY_F1,KEY_F2,KEY_F3,KEY_F4,KEY_F5,KEY_F6,KEY_F7,KEY_F8,KEY_F9,KEY_F10,KEY_F11,KEY_F12,KEY_PRINTSCREEN,KEY_SCROLLLOCK,KEY_PAUSE},
                                                                    {KEY_ORDINAL,KEY_ONE,KEY_TWO,KEY_THREE,KEY_FOUR,KEY_FIVE,KEY_SIX,KEY_SEVEN,KEY_EIGHT,KEY_NINE,KEY_ZERO,KEY_APOSTROPHE,KEY_INV_EXCLAMATION,KEY_BACKSPACE,KEY_HOME,KEY_PAGEUP},
                                                                    {KEY_TAB,KEY_Q,KEY_W,KEY_E,KEY_R,KEY_T,KEY_Y,KEY_U,KEY_I,KEY_O,KEY_P,KEY_GRAVE_ACCENT,KEY_PLUS,KEY_ENTER,KEY_END,KEY_PAGEDOWN},
                                                                    {KEY_CAPSLOCK,KEY_A,KEY_S,KEY_D,KEY_F,KEY_G,KEY_H,KEY_J,KEY_K,KEY_L,KEY_N_TILDE,KEY_ACUTE_ACCENT,KEY_CEDILLA,KEY_INS,KEY_NONE,KEY_NONE},
                                                                    {KEY_LSHIFT,KEY_LESSGREATER,KEY_Z,KEY_X,KEY_C,KEY_V,KEY_B,KEY_N,KEY_M,KEY_COMMA,KEY_PERIOD,KEY_MINUS,KEY_RSHIFT,KEY_DEL,KEY_UPARROW,KEY_NONE},
                                                                    {KEY_LCONTROL,KEY_WINDOWS,KEY_LALT,KEY_DIVIDEPAD,KEY_MULTIPLYPAD,KEY_MINUSPAD,KEY_SPACEBAR,KEY_PLUSPAD,KEY_RCONTROL,KEY_NUMLOCK,KEY_ALTGR,KEY_NONE,KEY_CONTEXTMENU,KEY_LEFTARROW,KEY_DOWNARROW,KEY_RIGHTARROW}};