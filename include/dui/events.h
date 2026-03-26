#ifndef DUI_EVENTS_H
#define DUI_EVENTS_H

/* UI events */

#include "attribs.h"
#include "common.h"

#include "input.h"

typedef unsigned DUI_EventType;
typedef union DUI_EventData DUI_EventData;

typedef unsigned DUI_EventResp;

// Event handler callback
// - Return true to inhibit the built-in handler routine
typedef DUI_Bool (*DUI_EventHandler)(DUI*, DUI_ElemID self, DUI_EventType, DUI_EventData*, void* ctx);

#include "elems.h"

#define DUIi_EVENT_ELEM(ELEM) ((1U << 30) | ((ELEM) << 16))
enum { // DUI_EventType
	// Common
	DUI_EVENT_UPDATE,     // A property was changed outside of the event handler
	DUI_EVENT_MOVE,       // The position of the element changed
	DUI_EVENT_RESIZE,     // The size of the element changed
	DUI_EVENT_NEW,        // Fired when this element was created
	DUI_EVENT_DEL,        // Fired when this element is about to be deleted
	DUI_EVENT_ADDCHILD,   // A child was added
	DUI_EVENT_RMCHILD,    // A child was removed
	DUI_EVENT_FOCUS,      // Element gains focus (e.g. the element is tabbed to)
	DUI_EVENT_UNFOCUS,    // Element loses focus
	DUI_EVENT_ACTIVATE,   // Element is activated (e.g. a textbox or button are clicked on)
	DUI_EVENT_DEACTIVATE, // Element is deactivated
	DUI_EVENT_USE,        // An element is used (e.g. a button is pressed)
	DUI_EVENT_MOUSEIN,    // The mouse enters an element
	DUI_EVENT_MOUSEOUT,   // The mouse leaves an element
	DUI_EVENT_KEYDOWN,    // A mouse button is pressed
	DUI_EVENT_KEYUP,      // A mouse button is released

	DUI_EVENT_USER     = (1U << 31), // User-generated events
	DUI_EVENT_USER_MAX = -1U,

	DUIi_UENUM(EVENT)
};

// See these sub-headers for per-element event IDs, types, and constants
#include "events/window.h"
#include "events/container.h"
#include "events/spacer.h"
#include "events/canvas.h"
#include "events/label.h"
#include "events/progressbar.h"
#include "events/button.h"
#include "events/toggle.h"
#include "events/radio.h"
#include "events/textbox.h"
#include "events/slider.h"
#include "events/image.h"
#include "events/icon.h"
#include "events/table.h"
#include "events/scrollbar.h"
#include "events/menu.h"
#include "events/tabbar.h"
#include "events/menubar.h"
#include "events/statusbar.h"
#include "events/toolbox.h"
#include "events/toolbar.h"

union DUI_EventData {
	struct {
		DUI_ElemPropID propID;
	} update;
	struct {
		DUI_ElemID oldParent;
		DUI_ElemID elem;
	} addchild;
	struct {
		DUI_ElemID newParent;
		DUI_ElemID elem;
	} rmchild;
	struct {
		DUI_ElemID from;
	} activate, mousein;
	struct {
		DUI_ElemID to;
	} deactivate, mouseout;
	struct {
		DUI_Key key;
	} keydown, keyup;
	struct {
		void* data;
	} user;
};

typedef unsigned DUI_FireEventFlags;

DUI_API void DUI_FireEvent(DUI*, DUI_FireEventFlags, DUI_EventType, DUI_EventData*);

#endif
