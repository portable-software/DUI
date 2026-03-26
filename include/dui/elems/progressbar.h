#ifndef DUI_ELEMS_PROGRESSBAR_H
#define DUI_ELEMS_PROGRESSBAR_H

enum { // DUI_ElemPropID
	DUIi_ELEMPROP_ELEM(PROGRESSBAR),

	// Progress from 0 to 1
	DUI_ELEMPROP_PRGSBAR_PROGRESS, // double

	// If non-zero, use segments where each segment ends at 1.0, 2.0, etc. (default is 0)
	DUI_ELEMPROP_PRGSBAR_SEGMENTS, // unsigned

	DUIi_UENUM(ELEMPROP_PROGRESSBAR)
};

#endif
