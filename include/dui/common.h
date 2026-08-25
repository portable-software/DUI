#ifndef DUI_COMMON_H
#define DUI_COMMON_H

/* Common types and definitions */

#include <stdint.h>

#define DUIi_UENUM(NAME) DUIi_UENUM_##NAME
#define DUIi_ALLMASK(NAME) DUIi_PREPALLMASK_##NAME, NAME = ((DUIi_PREPALLMASK_##NAME - 1) << 1) - 1

typedef struct DUI DUI;

typedef unsigned DUI_Bool;
typedef unsigned char DUI_SmallBool;

typedef unsigned DUI_WinID;
typedef unsigned DUI_ElemID;

typedef unsigned DUI_Unit;
enum {
	DUI_UNIT_DEFAULT, // Multiple of the default value
	DUI_UNIT_PX,      // Logical pixels
	DUI_UNIT_PT,      // Font points
	DUI_UNIT_PERC,    // Percent
	DUI_UNIT_CONTENTS = (1U << 8), // Add to size of contents
	DUIi_UENUM(UNIT)
};

typedef unsigned DUI_Scrollbar;
enum {
	DUI_SCROLLBAR_DEFAULT, // Will always be 0
	DUI_SCROLLBAR_NONE,
	DUI_SCROLLBAR_AUTO,
	DUI_SCROLLBAR_OVERLAY,
	DUI_SCROLLBAR_SHOWN,
	DUI_SCROLLBAR_THIN = (1U << 8),
	DUIi_UENUM(SCROLLBAR)
};

typedef unsigned DUI_TextDir;
enum {
	DUI_TEXTDIR_AUTO,
	DUI_TEXTDIR_LTR,
	DUI_TEXTDIR_RTL,
	DUIi_UENUM(TEXTDIR)
};
typedef unsigned DUI_TextWrap;
enum {
	DUI_TEXTWRAP_DEFAULT,     // Will always be 0
	DUI_TEXTWRAP_NONE,        // Do not wrap text
	DUI_TEXTWRAP_CHAR,        // Break on individual characters
	DUI_TEXTWRAP_WORD,        // Break on space and symbols, and chars if the word is too long
	DUI_TEXTWRAP_WHOLEWORD,   // Break on space and symbols, but do not fall back to chars
	DUI_TEXTWRAP_NODASH,      // Break on space and non-dash symbols, and fall back to chars
	DUI_TEXTWRAP_WHOLENODASH, // Break on space and non-dash symbols, but do not fall back to chars
	DUIi_UENUM(TEXTWRAP)
};
typedef unsigned DUI_TextStyle;
enum {
	DUI_TEXTSTYLE_DEFAULT,     // Will always be 0
	DUI_TEXTSTYLE_NORMAL,
	DUI_TEXTSTYLE_TITLE1,
	DUI_TEXTSTYLE_TITLE2,
	DUI_TEXTSTYLE_TITLE3,
	DUI_TEXTSTYLE_TITLE4,
	DUI_TEXTSTYLE_HEADING,
	DUI_TEXTSTYLE_DISABLED,
	DUI_TEXTSTYLE_PLACEHOLDER,
	DUI_TEXTSTYLE_LINK,
	DUI_TEXTSTYLE_WARNING,
	DUI_TEXTSTYLE_ERROR,
	DUIi_UENUM(TEXTSTYLE)
};
typedef unsigned DUI_TextAttr;
enum {
	DUI_TEXTATTR_BOLD   = (1U << 0),
	DUI_TEXTATTR_ITALIC = (1U << 1),
	DUI_TEXTATTR_UNDRLN = (1U << 2),
	DUI_TEXTATTR_STRIKE = (1U << 3),
	DUI_TEXTATTR_SUPER  = (1U << 4),
	DUI_TEXTATTR_SUB    = (1U << 5),
	DUI_TEXTATTR_MONO   = (1U << 6),
	DUIi_UENUM(TEXTATTR)
};
typedef unsigned DUI_TextColor;
enum {
	DUI_TEXTCOLOR_DEFAULT,
	DUI_TEXTCOLOR_NORMAL,
	DUI_TEXTCOLOR_DISABLED,
	DUI_TEXTCOLOR_PLACEHOLDER,
	DUI_TEXTCOLOR_LINK,
	DUI_TEXTCOLOR_WARNING,
	DUI_TEXTCOLOR_ERROR,
	DUI_TEXTCOLOR_CUSTOM = -1U,
	DUIi_UENUM(TEXTCOLOR)
};

typedef unsigned DUI_Just;
enum {
	DUI_JUST_DEFAULT,     // Will always be 0
	DUI_JUST_CENTER,
	DUI_JUST_TOP     = 2,
	DUI_JUST_LEFT    = 2,
	DUI_JUST_BOTTOM  = 3,
	DUI_JUST_RIGHT   = 3,
	DUIi_UENUM(JUST)
};

typedef unsigned DUI_Border;
enum {
	DUI_BDR_DEFAULT, // Will always be 0
	DUI_BDR_NONE,
	DUI_BDR_SOLID,
	DUI_BDR_OUTSET,
	DUI_BDR_INSET,
	DUI_BDR_RIDGE,
	DUI_BDR_GROOVE,
	DUI_BDR_HOVER    = (1U << 8),
	DUI_BDR_ACTIVE   = (1U << 9),
	DUI_BDR_FOCUS    = (1U << 10),
	DUI_BDR_DISABLED = (1U << 11),
	DUI_BDR_WARNING  = (1U << 12),
	DUI_BDR_ERROR    = (1U << 13),
	DUI_BDR_THIN     = (1U << 16),
	DUIi_UENUM(BDR)
};
typedef unsigned DUI_Background;
enum {
	DUI_BG_DEFAULT,    // Will always be 0
	DUI_BG_NONE,       // Transparent
	DUI_BG_NORMAL,     // Default window/element background
	DUI_BG_INPUT,      // Input fields (e.g. textboxes)
	DUI_BG_BUTTON,     // Buttons
	DUI_BG_CLICKINPUT, // Clickable inputs (e.g. toggles and radios)
	DUI_BG_HOVER    = (1U << 8),
	DUI_BG_ACTIVE   = (1U << 9),
	DUI_BG_FOCUS    = (1U << 10),
	DUI_BG_DISABLED = (1U << 11),
	DUI_BG_WARNING  = (1U << 12),
	DUI_BG_ERROR    = (1U << 13),
	DUIi_UENUM(BG)
};

typedef unsigned DUI_ScaleMode;
enum {
	DUI_SCALEMODE_DEFAULT, // Will always be 0
	DUI_SCALEMODE_TOPLEFT,
	DUI_SCALEMODE_CENTER,
	DUI_SCALEMODE_STRETCH,
	DUI_SCALEMODE_FILL,
	DUI_SCALEMODE_FIT,
	DUI_SCALEMODE_TILE,
	DUIi_UENUM(SCALEMODE)
};
typedef unsigned DUI_FilterMode;
enum {
	DUI_FILTMODE_DEFAULT, // Will always be 0
	DUI_FILTMODE_NEAREST,
	DUI_FILTMODE_LINEAR,
	DUIi_UENUM(FILTMODE)
};

typedef int DUI_SelCtrlState;
enum {
	DUI_SELCTRLSTATE_INDET = -1,
	DUI_SELCTRLSTATE_UNSEL,
	DUI_SELCTRLSTATE_SEL,
	DUIi_UENUM(SELCTRLSTATE)
};

#endif
