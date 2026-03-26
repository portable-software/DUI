#ifndef DUI_ELEMS_IMAGE_H
#define DUI_ELEMS_IMAGE_H

enum { // DUI_ElemPropID
	DUIi_ELEMPROP_ELEM(IMAGE),

	// Set the image data
	// - 'ch' must be 1 for I, 2 for IA, 3 for RGB, or 4 for RGBA
	// - If 'stride' is 0, it is set to w * ch
	DUI_ELEMPROP_IMAGE_DATA, // void* buf, unsigned w, unsigned stride, unsigned h, unsigned ch

	// Scaling mode (default is STRETCH)
	DUI_ELEMPROP_IMAGE_SCALEMODE, // DUI_ScaleMode

	// Filtering mode (default is LINEAR)
	DUI_ELEMPROP_IMAGE_FILTMODE, // DUI_FilterMode

	// Scale (default is 1)
	DUI_ELEMPROP_IMAGE_SCALE, // double

	// Offset (applied after scaling)
	DUI_ELEMPROP_IMAGE_OFFSET, // double x, double y
	DUI_ELEMPROP_IMAGE_OFFSET_X, // double
	DUI_ELEMPROP_IMAGE_OFFSET_Y, // double

	DUIi_UENUM(ELEMPROP_IMAGE)
};

#endif
