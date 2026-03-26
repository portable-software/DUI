#ifndef DUI_ELEMS_STATUSBAR_H
#define DUI_ELEMS_STATUSBAR_H

enum { // DUI_ElemPropID
	DUIi_ELEMPROP_ELEM(STATUSBAR),

	// Automatically clear the status text after the given number of seconds
	DUI_ELEMPROP_STATUSBAR_AUTOCLEAR, // double

	// Show the descriptions of hovered elements
	DUI_ELEMPROP_STATUSBAR_SHOWDESC, // DUI_Bool

	DUIi_UENUM(ELEMPROP_STATUSBAR)
};

#endif
