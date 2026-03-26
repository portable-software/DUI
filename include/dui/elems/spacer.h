#ifndef DUI_ELEMS_SPACER_H
#define DUI_ELEMS_SPACER_H

enum { // DUI_ElemPropID
	DUIi_ELEMPROP_ELEM(SPACER),

	// Style
	DUI_ELEMPROP_SPACER_STYLE, // DUI_SpacerStyle

	// Take the remaining space proportional to the given number (similar to 'flex-grow' in CSS)
	DUI_ELEMPROP_SPACER_GROW, // double

	DUIi_UENUM(ELEMPROP_SPACER)
};

typedef unsigned DUI_SpacerStyle;
enum {
	DUI_SPACERSTYLE_EMPTY,
	DUI_SPACERSTYLE_HSEP,
	DUI_SPACERSTYLE_VSEP,
	DUIi_UENUM(SPACERSTYLE)
};

#endif
