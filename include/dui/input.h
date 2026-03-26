#ifndef DUI_INPUT_H
#define DUI_INPUT_H

/* Input types and constants */

// NOTES:
//  - TODO: Gamepad support?

typedef unsigned DUI_ShortcutID;

#include "attribs.h"
#include "common.h"

typedef unsigned DUI_InputDev;
enum {
	DUI_INPUTDEV_KEYBOARD,
	DUI_INPUTDEV_MOUSEBTN,
	DUI_INPUTDEV_MOUSEWHEEL,
	DUIi_UENUM(DEVICE)
};

typedef unsigned DUI_KBKeyCode;
enum {
	DUI_KBKC_UNKNOWN,

	DUI_KBKC_A   = 'a',
	DUI_KBKC_B   = 'b',
	DUI_KBKC_C   = 'c',
	DUI_KBKC_D   = 'd',
	DUI_KBKC_E   = 'e',
	DUI_KBKC_F   = 'f',
	DUI_KBKC_G   = 'g',
	DUI_KBKC_H   = 'h',
	DUI_KBKC_I   = 'i',
	DUI_KBKC_J   = 'j',
	DUI_KBKC_K   = 'k',
	DUI_KBKC_L   = 'l',
	DUI_KBKC_M   = 'm',
	DUI_KBKC_N   = 'n',
	DUI_KBKC_O   = 'o',
	DUI_KBKC_P   = 'p',
	DUI_KBKC_Q   = 'q',
	DUI_KBKC_R   = 'r',
	DUI_KBKC_S   = 's',
	DUI_KBKC_T   = 't',
	DUI_KBKC_U   = 'u',
	DUI_KBKC_V   = 'v',
	DUI_KBKC_W   = 'w',
	DUI_KBKC_X   = 'x',
	DUI_KBKC_Y   = 'y',
	DUI_KBKC_Z   = 'z',
	DUI_KBKC_0   = '0',
	DUI_KBKC_1   = '1',
	DUI_KBKC_2   = '2',
	DUI_KBKC_3   = '3',
	DUI_KBKC_4   = '4',
	DUI_KBKC_5   = '5',
	DUI_KBKC_6   = '6',
	DUI_KBKC_7   = '7',
	DUI_KBKC_8   = '8',
	DUI_KBKC_9   = '9',
	// TODO

	DUI_KBKC_BACKTICK   = '`',
	DUI_KBKC_TILDE      = '~',
	DUI_KBKC_EXCL       = '!',
	DUI_KBKC_AT         = '@',
	DUI_KBKC_HASH       = '#',
	// TODO
	DUI_KBKC_DASH       = '-',
	DUI_KBKC_UNDERSCORE = '_',
	DUI_KBKC_EQUAL      = '=',
	DUI_KBKC_PLUS       = '+',
	// TODO
	DUI_KBKC_BACKSPACE = '\b',
	DUI_KBKC_TAB       = '\t',
	DUI_KBKC_ENTER     = '\n',
	DUI_KBKC_ESC       = 27,
	DUI_KBKC_DEL       = 127,

	DUI_KBKC_KP0 = (1U << 30),
	DUI_KBKC_KP1,
	DUI_KBKC_KP2,
	DUI_KBKC_KP3,
	DUI_KBKC_KP4,
	DUI_KBKC_KP5,
	DUI_KBKC_KP6,
	DUI_KBKC_KP7,
	DUI_KBKC_KP8,
	DUI_KBKC_KP9,
	DUI_KBKC_KPSLASH,
	DUI_KBKC_KPAST,
	DUI_KBKC_KPMINUS,
	DUI_KBKC_KPPLUS,
	DUI_KBKC_KPPERIOD,
	DUI_KBKC_KPENTER,
	DUI_KBKC_KPEQUAL,
	DUI_KBKC_KPCLEAR,

	DUI_KBKC_F1 = (2U << 30),
	DUI_KBKC_F2,
	DUI_KBKC_F3,
	DUI_KBKC_F4,
	DUI_KBKC_F5,
	DUI_KBKC_F6,
	DUI_KBKC_F7,
	DUI_KBKC_F8,
	DUI_KBKC_F9,
	DUI_KBKC_F10,
	DUI_KBKC_F11,
	DUI_KBKC_F12,
	// TODO

	DUI_KBKC_LSHIFT = (3U << 30),
	DUI_KBKC_RSHIFT,
	DUI_KBKC_LCTRL,
	DUI_KBKC_RCTRL,
	DUI_KBKC_LALT,
	DUI_KBKC_RALT,
	DUI_KBKC_LGUI,
	DUI_KBKC_RGUI,
	DUI_KBKC_NUM,
	DUI_KBKC_CAPS,
	DUI_KBKC_SCROLL,
	DUI_KBKC_ALTGR,

	// TODO: rest of key codes
	// references:
	//     https://wiki.libsdl.org/SDL2/SDL_KeyCode
	//     https://wiki.libsdl.org/SDL2/SDL_Scancode

	DUIi_UENUM(KBKC)
};
typedef unsigned DUI_KBKeyMods;
enum {
	DUI_KBKM_LSHIFT = (1U << 0),
	DUI_KBKM_RSHIFT = (1U << 1),
	DUI_KBKM_LCTRL  = (1U << 2),
	DUI_KBKM_RCTRL  = (1U << 3),
	DUI_KBKM_LALT   = (1U << 4),
	DUI_KBKM_RALT   = (1U << 5),
	DUI_KBKM_LGUI   = (1U << 6),
	DUI_KBKM_RGUI   = (1U << 7),
	DUI_KBKM_NUM    = (1U << 8),
	DUI_KBKM_CAPS   = (1U << 9),
	DUI_KBKM_SCROLL = (1U << 10),
	DUI_KBKM_ALTGR  = (1U << 11),

	DUI_KBKM_SHIFT = (DUI_KBKM_LSHIFT | DUI_KBKM_RSHIFT),
	DUI_KBKM_CTRL  = (DUI_KBKM_LCTRL | DUI_KBKM_RCTRL),
	DUI_KBKM_ALT   = (DUI_KBKM_LALT | DUI_KBKM_RALT),
	DUI_KBKM_GUI   = (DUI_KBKM_LGUI | DUI_KBKM_RGUI),

	DUIi_UENUM(KBKM)
};

typedef unsigned DUI_MBtnCode;
enum {
	DUI_MBC_LEFT,
	DUI_MBC_RIGHT,
	DUI_MBC_MIDDLE,
	DUIi_UENUM(MKEY)
};

typedef struct {
	DUI_KBKeyCode code; // Key code (shift is not taken into account)
	DUI_KBKeyMods mods; // The state of the modifiers before the key was pressed
} DUI_KBKey;
typedef struct {
	DUI_MBtnCode code;
	unsigned count;    // How many times has the button been clicked (1 for a single click, 2 for a
			           //   double click, etc.)
} DUI_MBtn;
typedef struct {
	float x, y;
} DUI_MWheel;
typedef struct {
	DUI_InputDev dev;
	union {
		DUI_KBKey kb;
		DUI_MBtn mb;
		DUI_MWheel mw;
	} data;
} DUI_Key;

typedef DUI_Bool (*DUI_BindHandler)(DUI*, DUI_Key*, void* ctx);

// Convenience macro to quickly assemble keyboard keys
#define DUI_KBKEY(KEY, MODS) ((DUI_Key){.dev = DUI_INPUTDEV_KEYBOARD, .data.kb.key = (KEY), .data.kb.mods = (MODS)})

// Create a shortcut
// - If 'win' is -1, listen on all windows
// - Returns -1 on failure
DUI_API DUI_ShortcutID DUI_NewShortcut(DUI*, DUI_ElemID win, DUI_BindHandler, void* ctx);
// Delete a shorcut
DUI_API void DUI_DelShortcut(DUI*, DUI_ShortcutID);

#endif
