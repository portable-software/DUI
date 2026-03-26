#ifndef DUI_ELEMS_RADIO_H
#define DUI_ELEMS_RADIO_H

enum { // DUI_ElemPropID
	DUIi_ELEMPROP_ELEM(RADIO),

	// Style (default is RADIO)
	DUI_ELEMPROP_RADIO_STYLE, // DUI_RadioStyle

	// Hotkey char (default is -1)
	// - 0 for auto, -1 for none
	DUI_ELEMPROP_RADIO_HOTKEYCHAR, // uint32_t

	DUIi_UENUM(ELEMPROP_RADIO)
};

typedef unsigned DUI_RadioStyle;
enum {
	DUI_RADIOSTYLE_DEFAULT,
	DUI_RADIOSTYLE_NORMAL,
	DUI_RADIOSTYLE_RADIO,
	DUIi_UENUM(RADIOSTYLE)
};

#endif
