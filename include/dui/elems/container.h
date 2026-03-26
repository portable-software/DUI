#ifndef DUI_ELEMS_CONTAINER_H
#define DUI_ELEMS_CONTAINER_H

enum { // DUI_ElemPropID
	DUIi_ELEMPROP_ELEM(CONTAINER),

	// Direction (default is NONE)
	DUI_ELEMPROP_CTNR_DIR, // DUI_CtnrDir

	// Clip contents (default is true)
	DUI_ELEMPROP_CTNR_CLIP, // DUI_Bool

	DUIi_UENUM(ELEMPROP_CONTAINER)
};

typedef unsigned DUI_CtnrDir;
enum {
	DUI_CTNRDIR_NONE, // Children are given absolute positions
	DUI_CTNRDIR_TTB,  // Children are aligned from top to bottom
	DUI_CTNRDIR_LTR,  // Children are aligned from left to right
	DUI_CTNRDIR_BTT,  // Children are aligned from bottom to top
	DUI_CTNRDIR_RTL,  // Children are aligned from right to left
	DUIi_UENUM(CTNRDIR)
};

#endif
