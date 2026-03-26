#ifndef DUI_ELEMS_MENU_H
#define DUI_ELEMS_MENU_H

enum { // DUI_ElemPropID
	DUIi_ELEMPROP_ELEM(MENU),

	// Items
	// This property is not gettable
	DUI_ELEMPROP_MENU_ITEMS, // unsigned ct, DUI_MenuItemMask, const DUI_MenuItem*

	// An item
	DUI_ELEMPROP_MENU_ITEM, // unsigned index, DUI_MenuItemMask, const DUI_MenuItem*

	// Max height (default is PX, 0)
	// - If 0, no limit
	DUI_ELEMPROP_MENU_MAXHEIGHT,       // DUI_Unit, double
	DUI_ELEMPROP_MENU_MAXHEIGHT_VALUE, // double

	// Open the menu
	// This property is not gettable
	// - If 'win' is -1, use the window of the target (target must not be -1)
	// - If 'target' is -1, open at the mouse cursor
	// - Default orientation is CORNER for a target of -1, and VERTADJ otherwise
	// - If 'selItem' is not -1, open with the specified item already selected
	DUI_ELEMPROP_MENU_OPEN, // DUI_ElemID win, DUI_ElemID target, DUI_MenuOri, unsigned selItem

	DUIi_UENUM(ELEMPROP_MENU)
};

typedef unsigned DUI_MenuItemType;
enum {
	DUI_MENUITEM_BUTTON,     // Clickable item
	DUI_MENUITEM_BEGINGROUP, // Begin an item group
	DUI_MENUITEM_ENDGROUP,   // End an item group
	DUI_MENUITEM_BEGINSUB,   // Begin a submenu
	DUI_MENUITEM_ENDSUB,     // End a submenu
	DUI_MENUITEM_SEP,        // Separator
	DUI_MENUITEM_HEADER,     // Non-clickable text
	DUI_MENUITEM_TOGGLE,     // Checkbox
	DUI_MENUITEM_RADIO,      // Radio (will unset other radios in the same group)
	DUIi_UENUM(MENUITEM)
};
typedef unsigned DUI_MenuItemMask;
enum {
	DUI_MENUITEMMASK_BUTTON_TEXT       = (1U << 0),
	DUI_MENUITEMMASK_BUTTON_DESC       = (1U << 1),
	DUI_MENUITEMMASK_BUTTON_ICON       = (1U << 2),
	DUI_MENUITEMMASK_BUTTON_HOTKEYCHAR = (1U << 3),
	DUI_MENUITEMMASK_BUTTON_PLAINTEXT  = (1U << 4),
	DUI_MENUITEMMASK_BUTTON_PLAINDESC  = (1U << 5),
	DUI_MENUITEMMASK_BUTTON_DISABLED   = (1U << 6),
	DUIi_ALLMASK(DUI_MENUITEMMASK_BUTTON_ALL),

	DUI_MENUITEMMASK_BEGINGROUP_HIDE     = (1U << 0),
	DUI_MENUITEMMASK_BEGINGROUP_DISABLED = (1U << 1),
	DUIi_ALLMASK(DUI_MENUITEMMASK_BEGINGROUP_ALL),

	DUI_MENUITEMMASK_BEGINSUB_TEXT       = (1U << 0),
	DUI_MENUITEMMASK_BEGINSUB_DESC       = (1U << 1),
	DUI_MENUITEMMASK_BEGINSUB_ICON       = (1U << 2),
	DUI_MENUITEMMASK_BEGINSUB_HOTKEYCHAR = (1U << 3),
	DUI_MENUITEMMASK_BEGINSUB_PLAINTEXT  = (1U << 4),
	DUI_MENUITEMMASK_BEGINSUB_PLAINDESC  = (1U << 5),
	DUI_MENUITEMMASK_BEGINSUB_DISABLED   = (1U << 6),
	DUIi_ALLMASK(DUI_MENUITEMMASK_BEGINSUB_ALL),

	DUI_MENUITEMMASK_SEP_STYLE = (1U << 0),
	DUIi_ALLMASK(DUI_MENUITEMMASK_SEP_ALL),

	DUI_MENUITEMMASK_HEADER_TEXT = (1U << 0),
	DUI_MENUITEMMASK_HEADER_DESC = (1U << 1),
	DUI_MENUITEMMASK_HEADER_ICON = (1U << 2),
	DUIi_ALLMASK(DUI_MENUITEMMASK_HEADER_ALL),

	DUI_MENUITEMMASK_TOGGLE_TEXT       = (1U << 0),
	DUI_MENUITEMMASK_TOGGLE_DESC       = (1U << 1),
	DUI_MENUITEMMASK_TOGGLE_ICON       = (1U << 2),
	DUI_MENUITEMMASK_TOGGLE_HOTKEYCHAR = (1U << 3),
	DUI_MENUITEMMASK_TOGGLE_PLAINTEXT  = (1U << 4),
	DUI_MENUITEMMASK_TOGGLE_PLAINDESC  = (1U << 5),
	DUI_MENUITEMMASK_TOGGLE_DISABLED   = (1U << 6),
	DUI_MENUITEMMASK_TOGGLE_STATE      = (1U << 7),
	DUIi_ALLMASK(DUI_MENUITEMMASK_TOGGLE_ALL),

	DUI_MENUITEMMASK_RADIO_TEXT       = (1U << 0),
	DUI_MENUITEMMASK_RADIO_DESC       = (1U << 1),
	DUI_MENUITEMMASK_RADIO_ICON       = (1U << 2),
	DUI_MENUITEMMASK_RADIO_HOTKEYCHAR = (1U << 3),
	DUI_MENUITEMMASK_RADIO_PLAINTEXT  = (1U << 4),
	DUI_MENUITEMMASK_RADIO_PLAINDESC  = (1U << 5),
	DUI_MENUITEMMASK_RADIO_DISABLED   = (1U << 6),
	DUI_MENUITEMMASK_RADIO_STATE      = (1U << 7),
	DUIi_ALLMASK(DUI_MENUITEMMASK_RADIO_ALL),

	DUIi_UENUM(MENUITEMMASK)
};
typedef struct {
	DUI_MenuItemType type;
	union {
		struct {
			const char* text;
			const char* desc;
			const char* icon;
			uint32_t hotkeyChar;    // 0 for auto, -1 for none
			const char* shorcut;
			DUI_SmallBool plainText;
			DUI_SmallBool plainDesc;
			DUI_SmallBool disabled;
		} button;
		struct {
			DUI_SmallBool hide;
			DUI_SmallBool disabled;
		} beginGroup;
		struct {
			const char* text;
			const char* desc;
			const char* icon;
			uint32_t hotkeyChar;    // 0 for auto, -1 for none
			DUI_SmallBool plainText;
			DUI_SmallBool plainDesc;
			DUI_SmallBool disabled;
		} beginSub;
		struct {
			DUI_Border style;
		} sep;
		struct {
			const char* text;
			const char* desc;
			const char* icon;
		} header;
		struct {
			const char* text;
			const char* desc;
			const char* icon;
			uint32_t hotkeyChar;    // 0 for auto, -1 for none
			const char* shorcut;
			DUI_SmallBool plainText;
			DUI_SmallBool plainDesc;
			DUI_SmallBool disabled;
			DUI_SelCtrlState state;
		} toggle, radio;
	} data;
} DUI_MenuItem;

typedef unsigned DUI_MenuOri;
enum {
	DUI_MENUORI_DEFAULT,  // Will always be 0
	DUI_MENUORI_CORNER,   // Open at a corner of the target (preferrably bottom right) and set the
	                      //   width to the content width
	DUI_MENUORI_VERTADJ,  // Open above or below (preferrably below) the target and set the width to
	                      //   the target's width
	DUI_MENUORI_HORIZADJ, // Open to the right or left (preferrably right) of the target and set the
	                      //   width to the content width
	DUI_MENUORI_ONTOP,    // Open on top of the target and set the width to the target's width
	DUI_MENUORI_DROPDOWN, // Open with the selected item scrolled down to and on top of the target,
	                      //   and set the width to the target's width
	DUIi_UENUM(MENUORI)
};

#endif
