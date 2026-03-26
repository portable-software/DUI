#ifndef DUI_ELEMS_TOGGLE_H
#define DUI_ELEMS_TOGGLE_H

enum { // DUI_ElemPropID
	DUIi_ELEMPROP_ELEM(TOGGLE),

	// Style (default is CHECK)
	DUI_ELEMPROP_TOGGLE_STYLE, // DUI_ToggleStyle

	// Hotkey char (default is -1)
	// - 0 for auto, -1 for none
	DUI_ELEMPROP_TOGGLE_HOTKEYCHAR, // uint32_t

	DUIi_UENUM(ELEMPROP_TOGGLE)
};

typedef unsigned DUI_ToggleStyle;
enum {
	DUI_TOGGLESTYLE_DEFAULT,
	DUI_TOGGLESTYLE_NORMAL,
	DUI_TOGGLESTYLE_CHECK,
	DUI_TOGGLESTYLE_SWITCH,
	DUIi_UENUM(TOGGLESTYLE)
};

#endif
