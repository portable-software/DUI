#ifndef DUI_ELEMS_H
#define DUI_ELEMS_H

/* UI elements */

#include <stddef.h>
#include <stdarg.h>

#include "common.h"

typedef unsigned DUI_ElemType;
typedef unsigned DUI_ElemPropID;
typedef struct DUI_ElemProp DUI_ElemProp;

#include "events.h"
#include "cstmprops.h"

#define DUIi_ELEMPROP_ELEM(NAME) DUIi_ELEMPROP_##NAME = (((1U << 31) | (DUI_ELEM_##NAME << 16)) - 1)

typedef unsigned DUI_ElemFlags;
enum {
	DUI_ELEMFLAG_HIDDEN    = (1U << 0), // Element is invisible and does not appear in searches
	DUI_ELEMFLAG_AUTODEL   = (1U << 1), // Automatically delete if the refcount reaches 0
	DUI_ELEMFLAG_NOGRAB    = (1U << 2), // For NewElem(), start with a refcount of 0
	DUI_ELEMFLAG_NODUPNAME = (1U << 3), // Do not strdup() the name
	DUIi_UENUM(ELEMFLAG)
};
enum { // DUI_ElemType
	DUI_ELEM_WINDOW,      // A window
	DUI_ELEM_CONTAINER,   // Can be used to group or arrange elements
	DUI_ELEM_SPACER,      // Can be used as a spacer or divider
	DUI_ELEM_CANVAS,      // Can be used to draw graphics with a texture or OpenGL
	DUI_ELEM_LABEL,       // Shows text
	DUI_ELEM_PROGRESSBAR, // Shows progress
	DUI_ELEM_BUTTON,      // Clickable object
	DUI_ELEM_TOGGLE,      // Clickable object that toggles when clicked
	DUI_ELEM_RADIO,       // Clickable object that stays activated when clicked
	DUI_ELEM_TEXTBOX,     // Text or data input
	DUI_ELEM_SLIDER,      // Draggable selector or numerical input
	DUI_ELEM_IMAGE,       // Image
	DUI_ELEM_ICON,        // Icon
	DUI_ELEM_TABLE,       // Stores elements in a grid (can be used for lists)
	DUI_ELEM_SCROLLBAR,   // A scrollbar
	DUI_ELEM_MENU,        // Menu typically opened from a menu bar or right-click
	DUI_ELEM_TABBAR,      // Bar of tabs
	DUI_ELEM_MENUBAR,     // Collection of clickable labels in a bar
	DUI_ELEM_STATUSBAR,   // A label that shows a status message or the hovered element description
	DUI_ELEM_TOOLBOX,     // Allows toolbars to be docked
	DUI_ELEM_TOOLBAR,     // Optionally movable collection of optionally labeled icons
	DUIi_UENUM(ELEM)
};
enum { // DUI_ElemPropID
	// Ends a property list (will always be -1U)
	DUI_ELEMPROP_END = -1U,

	// Description
	DUI_ELEMPROP_DESC, // const char*, DUI_Bool plain, DUI_Bool nodup

	// Element is invisible (default is false)
	DUI_ELEMPROP_INVIS, // DUI_Bool

	// Element is disabled (default is false)
	DUI_ELEMPROP_DISABLED, // DUI_Bool

	// Element is not user-editable (default is false)
	DUI_ELEMPROP_LOCKED, // DUI_Bool

	// Next element to transfer activity to when tab is pressed (default is -1)
	// - -1 to automatically determine
	DUI_ELEMPROP_NEXT, // DUI_ElemID

	// X position (ignored if the element is a child of a container with a direction of LTR or RTL)
	DUI_ELEMPROP_X,       // DUI_Unit, double
	DUI_ELEMPROP_X_VALUE, // double

	// Y position (ignored if the element is a child of a container with a direction of TTB or BTT)
	DUI_ELEMPROP_Y,       // DUI_Unit, double
	DUI_ELEMPROP_Y_VALUE, // double

	// Z position (elements with a higher Z are displayed above elements with a lower Z)
	DUI_ELEMPROP_Z, // double

	// Width (defaults vary by element type and theme)
	DUI_ELEMPROP_W,       // DUI_Unit, double
	DUI_ELEMPROP_W_VALUE, // double

	// Height (defaults vary by element type and theme)
	DUI_ELEMPROP_H,       // DUI_Unit, double
	DUI_ELEMPROP_H_VALUE, // double

	// Margin (defaults vary by element type and theme)
	DUI_ELEMPROP_MARGIN,              // DUI_Unit, double
	DUI_ELEMPROP_MARGIN_VALUE,        // double
	DUI_ELEMPROP_MARGIN_TOP,          // DUI_Unit, double
	DUI_ELEMPROP_MARGIN_TOP_VALUE,    // double
	DUI_ELEMPROP_MARGIN_BOTTOM,       // DUI_Unit, double
	DUI_ELEMPROP_MARGIN_BOTTOM_VALUE, // double
	DUI_ELEMPROP_MARGIN_LEFT,         // DUI_Unit, double
	DUI_ELEMPROP_MARGIN_LEFT_VALUE,   // double
	DUI_ELEMPROP_MARGIN_RIGHT,        // DUI_Unit, double
	DUI_ELEMPROP_MARGIN_RIGHT_VALUE,  // double

	// Padding (defaults vary by element type and theme)
	DUI_ELEMPROP_PADDING,              // DUI_Unit, double
	DUI_ELEMPROP_PADDING_VALUE,        // double
	DUI_ELEMPROP_PADDING_TOP,          // DUI_Unit, double
	DUI_ELEMPROP_PADDING_TOP_VALUE,    // double
	DUI_ELEMPROP_PADDING_BOTTOM,       // DUI_Unit, double
	DUI_ELEMPROP_PADDING_BOTTOM_VALUE, // double
	DUI_ELEMPROP_PADDING_LEFT,         // DUI_Unit, double
	DUI_ELEMPROP_PADDING_LEFT_VALUE,   // double
	DUI_ELEMPROP_PADDING_RIGHT,        // DUI_Unit, double
	DUI_ELEMPROP_PADDING_RIGHT_VALUE,  // double

	// Scrollbar mode (default is AUTO)
	DUI_ELEMPROP_SCROLLBAR,   // DUI_Scrollbar
	DUI_ELEMPROP_SCROLLBAR_X, // DUI_Scrollbar
	DUI_ELEMPROP_SCROLLBAR_Y, // DUI_Scrollbar

	// Manual scroll
	DUI_ELEMPROP_OFFSET,   // double x, double y
	DUI_ELEMPROP_OFFSET_X, // double
	DUI_ELEMPROP_OFFSET_Y, // double

	// Text/contents justification
	DUI_ELEMPROP_JUST,   // DUI_Just x, DUI_Just y
	DUI_ELEMPROP_JUST_X, // DUI_Just
	DUI_ELEMPROP_JUST_Y, // DUI_Just

	// For most elements including CONTAINER, set the label text. For WINDOW, set the title. For
	//   TEXTBOX, set the text in the box.
	DUI_ELEMPROP_TEXT, // const char* text, DUI_Bool plain, DUI_Bool nodup

	// Sets the text direction (default is AUTO)
	DUI_ELEMPROP_TEXTDIR, // DUI_TextDir

	// Sets the text wrap mode (default is NONE)
	DUI_ELEMPROP_TEXTWRAP, // DUI_TextWrap

	// If non-NULL, open the given link when clicked (defaults to NULL)
	DUI_ELEMPROP_LINK,

	// Set the font. style/STYLE sets the size and attr.
	DUI_ELEMPROP_FONT,       // const char* type, const char* name, const char* style
	DUI_ELEMPROP_FONT_NAME,  // const char* type, const char* name
	DUI_ELEMPROP_FONT_STYLE, // const char*
	DUI_ELEMPROP_FONT_SIZE,  // DUI_Unit, double
	DUI_ELEMPROP_FONT_ATTR,  // DUI_TextAttr

	// Set the background style
	DUI_ELEMPROP_BACKGROUND, // DUI_Background

	// Set the border style
	DUI_ELEMPROP_BORDER,        // DUI_Border
	DUI_ELEMPROP_BORDER_TOP,    // DUI_Border
	DUI_ELEMPROP_BORDER_BOTTOM, // DUI_Border
	DUI_ELEMPROP_BORDER_LEFT,   // DUI_Border
	DUI_ELEMPROP_BORDER_RIGHT,  // DUI_Border

	// Set the outline style
	DUI_ELEMPROP_OUTLINE,        // DUI_Border
	DUI_ELEMPROP_OUTLINE_TOP,    // DUI_Border
	DUI_ELEMPROP_OUTLINE_BOTTOM, // DUI_Border
	DUI_ELEMPROP_OUTLINE_LEFT,   // DUI_Border
	DUI_ELEMPROP_OUTLINE_RIGHT,  // DUI_Border

	// Set the text to show in a popup
	DUI_ELEMPROP_TOOLTIP, // const char* text, DUI_Bool plain, DUI_Bool nodup

	// Set the icon (default is NULL)
	// - None if NULL
	DUI_ELEMPROP_ICON, // const char* name

	DUIi_UENUM(ELEMPROP)
};

// See these sub-headers for per-element properties, types, and constants
#include "elems/window.h"
#include "elems/container.h"
#include "elems/spacer.h"
#include "elems/canvas.h"
#include "elems/label.h"
#include "elems/progressbar.h"
#include "elems/button.h"
#include "elems/toggle.h"
#include "elems/radio.h"
#include "elems/textbox.h"
#include "elems/slider.h"
#include "elems/image.h"
#include "elems/icon.h"
#include "elems/table.h"
#include "elems/scrollbar.h"
#include "elems/menu.h"
#include "elems/tabbar.h"
#include "elems/menubar.h"
#include "elems/statusbar.h"
#include "elems/toolbox.h"
#include "elems/toolbar.h"

typedef unsigned DUI_FindElemFlags;
enum {
	DUI_FINDELEM_ICASE      = (1U << 0), // Make the search case-insensitive
	DUI_FINDELEM_CONTAINS   = (1U << 1), // Match if the name contains the search string
	DUI_FINDELEM_MATCHWORD  = (1U << 2), // Same as 'CONTAINS' but match whole words (equivalent to
	                                     //   a regex of "\b<str>\b")
	DUI_FINDELEM_STARTSWITH = (1U << 3), // Match from the start of the name (equivalent to a regex
	                                     //   of "^<str>"
	DUI_FINDELEM_ENDSWITH   = (1U << 4), // Match from the end of the name (equivalent to a regex of
	                                     //   "<str>$"
	DUIi_UENUM(FINDELEM)
};

typedef unsigned DUI_GetElemInfoFlags;
enum {
	DUI_GETELEMINFO_TYPE      = (1U << 0), // Fill out 'type'
	DUI_GETELEMINFO_NAME      = (1U << 1), // Fill out 'name'
	DUI_GETELEMINFO_RELATIVES = (1U << 2), // Fill out 'parent', 'win', and 'root'
	DUI_GETELEMINFO_HANDLER   = (1U << 3), // Fill out 'handler' and 'ctx'
	DUI_GETELEMINFO_CSTMPROPS = (1U << 4), // Fill out 'cstmProps'
	DUIi_ALLMASK(DUI_GETELEMINFO_ALL),
	DUIi_UENUM(GETELEMINFO)
};
typedef struct {
	DUI_ElemType type;
	const char* name;
	DUI_ElemID parent, win, root;
	DUI_EventHandler handler;
	void* ctx;
	DUI_CstmPropCollID cstmProps; // The internal call to NewCstmPropColl() is not performed until
	                              //   this field is requested through GetElemInfo()
} DUI_ElemInfo;

// Create a new element
// - 'parent' can be -1 only for WINDOW elements
// - If 'name' is NULL, an empty string is used
// - If the 'NOGRAB' flag is given, on failure, 0 is returned, and on success, the element's
//   refcount is set to 0 and 1 is returned. If 'NOGRAB' is not given, on failure, -1 is returned,
//   and on success, the element's refcount is set to 1.
DUI_API DUI_ElemID DUI_NewElem(DUI*, DUI_ElemFlags, DUI_ElemID parent, DUI_ElemType, const char* name, DUI_EventHandler, void* ctx, ...);
DUI_API DUI_ElemID DUI_NewElemVA(DUI*, DUI_ElemFlags, DUI_ElemID parent, DUI_ElemType, const char* name, DUI_EventHandler, void* ctx, va_list);
// Mark elements for deletion (this will not affect the elements' refcounts)
DUI_API void DUI_DelElem(DUI*, DUI_ElemID);
DUI_API void DUI_DelElems(DUI*, const DUI_ElemID*, unsigned ct);

// Get the active element and increments its refcount
// - 'focused' can be NULL
// - Returns -1 if there is no active element
DUI_API DUI_ElemID DUI_GetActiveElem(DUI*, DUI_Bool* focused);
// Get the element being hovered over
// - Returns -1 if there is no hovered element
DUI_API DUI_ElemID DUI_GetHoveredElem(DUI*);
// Search for elements using the given params and return the first result
// - If 'type' is not -1, only search for elements of that type
// - Returns -1 if no match could be found
DUI_API DUI_ElemID DUI_FindElem(DUI*, DUI_FindElemFlags, DUI_ElemType type, const char* str);
// Search for elements using the given params
// - If 'type' is not -1, filter for elements of that type
// - If 'data' is NULL, allocate a buffer
// - If 'maxCt' is 0, do not limit the number of matches
// - Returns NULL on failure or if no matches could be found. If 'data' is not NULL, 'data' is
//   returned on success. If 'data' is NULL, a buffer is allocated that should be freed with
//   FreeFoundElems().
DUI_API DUI_ElemID* DUI_FindElems(DUI*, DUI_FindElemFlags, DUI_ElemType type, const char* str, DUI_ElemID* data, unsigned maxCt, unsigned* outCt);
// Free an allocation from FindElems()
DUI_API void DUI_FreeFoundElems(DUI*, DUI_ElemID*);

// Transfer activity to the given element optionally focusing it
DUI_API DUI_Bool DUI_SetActiveElem(DUI*, DUI_ElemID, DUI_Bool focused);

// Get info about the given element
// - Returns NULL on failure
DUI_API DUI_ElemInfo* DUI_GetElemInfo(DUI*, DUI_GetElemInfoFlags, DUI_ElemID);
// Free the output of GetElemInfo()
DUI_API void DUI_FreeElemInfo(DUI*, DUI_ElemInfo*);
// Get a property of an element
// - Returns NULL on failure
DUI_API DUI_ElemProp* DUI_GetElemProp(DUI*, DUI_ElemID, DUI_ElemPropID);
// Free the output of GetElemProp()
DUI_API void DUI_FreeElemProp(DUI*, DUI_ElemProp*);

// Edit basic element info
// - If 'name' is NULL, the name is left unchanged
DUI_API DUI_Bool DUI_SetElemInfo(DUI*, DUI_ElemID, DUI_ElemFlags set, DUI_ElemFlags clear, const char* name);
// Reparent an element
// - For 'newParent', -1 is only valid for WINDOW elements
DUI_API void DUI_SetElemParent(DUI*, DUI_ElemID, DUI_ElemID newParent);
// Set the event handler for an element
// - If 'hndlr' is NULL, the handler is removed
DUI_API void DUI_SetElemEventHandler(DUI*, DUI_ElemID, DUI_EventHandler hndlr, void* ctx);
// Set element properties
DUI_API DUI_Bool DUI_SetElemProps(DUI*, DUI_ElemID, ...);
DUI_API DUI_Bool DUI_SetElemPropsVA(DUI*, DUI_ElemID, va_list);

// Increment the refcount of the given elements
// - Returns false if the any of the elements have been marked for deletion
DUI_API DUI_Bool DUI_GrabElem(DUI*, DUI_ElemID);
DUI_API DUI_Bool DUI_GrabElems(DUI*, const DUI_ElemID*, unsigned ct);
// Decrement the refcount of the given elements. Elements marked for deletion or with the 'AUTODEL'
// flag set will be deleted.
DUI_API void DUI_RelElem(DUI*, DUI_ElemID);
DUI_API void DUI_RelElems(DUI*, const DUI_ElemID*, unsigned ct);

#endif
