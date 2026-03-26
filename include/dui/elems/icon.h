#ifndef DUI_ELEMS_ICON_H
#define DUI_ELEMS_ICON_H

enum { // DUI_ElemPropID
	DUIi_ELEMPROP_ELEM(ICON),

	// Scaling mode (default is CENTER)
	DUI_ELEMPROP_ICON_SCALEMODE, // DUI_ScaleMode

	// Filtering mode (default is LINEAR)
	DUI_ELEMPROP_ICON_FILTMODE, // DUI_FilterMode

	// Scale (default is 1)
	DUI_ELEMPROP_ICON_SCALE, // double

	// Offset (applied after scaling)
	DUI_ELEMPROP_ICON_OFFSET, // double x, double y
	DUI_ELEMPROP_ICON_OFFSET_X, // double
	DUI_ELEMPROP_ICON_OFFSET_Y, // double

	DUIi_UENUM(ELEMPROP_ICON)
};

#endif
