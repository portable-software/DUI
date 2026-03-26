#ifndef DUI_ELEMS_SLIDER_H
#define DUI_ELEMS_SLIDER_H

enum { // DUI_ElemPropID
	DUIi_ELEMPROP_ELEM(SLIDER),

	// Slider position from 0 to 1
	DUI_ELEMPROP_SLIDER_POS, // double

	// Slider segment count (default is 0)
	// - 1 or more makes the handle snap to the edges of segments
	DUI_ELEMPROP_SLIDER_SEGMENTS, // unsigned

	// Slider segment anchor range (default is PX, 3)
	DUI_ELEMPROP_SLIDER_SNAPRANGE,       // DUI_Unit, double
	DUI_ELEMPROP_SLIDER_SNAPRANGE_VALUE, // double

	DUIi_UENUM(ELEMPROP_SLIDER)
};

#endif
