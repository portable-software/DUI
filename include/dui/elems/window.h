#ifndef DUI_ELEMS_WINDOW_H
#define DUI_ELEMS_WINDOW_H

enum { // DUI_ElemPropID
	DUIi_ELEMPROP_ELEM(WINDOW),

	// Flags
	DUI_ELEMPROP_WIN_FLAGS, // DUI_WinFlags

	// Set to true to request attention from the user
	// Resets to false when the window gains focus
	DUI_ELEMPROP_WIN_ATTENTION, // DUI_Bool

	// Progress
	DUI_ELEMPROP_WIN_PROGRESS,       // DUI_WinPrgsState, double value
	DUI_ELEMPROP_WIN_PROGRESS_STATE, // DUI_WinPrgsState
	DUI_ELEMPROP_WIN_PROGRESS_VALUE, // double value

	DUIi_UENUM(ELEMPROP_WINDOW)
};

typedef unsigned DUI_WinFlags;
enum {
	DUI_WINFLAG_FULLSCREEN = (1U << 0), // Make a fullscreen window
	DUI_WINFLAG_MAXIMIZED  = (1U << 1), // Maximized
	DUI_WINFLAG_NORESIZE   = (1U << 2), // No resizing
	DUI_WINFLAG_NOBORDER   = (1U << 3), // No titlebar or border
	DUI_WINFLAG_NOTASKBAR  = (1U << 4), // Do not show on taskbar
	DUI_WINFLAG_ONTOP      = (1U << 5), // Always on top
	DUIi_UENUM(WINFLAG)
};

typedef unsigned DUI_WinPrgsState;
enum {
	DUI_WINPRGS_NONE,
	DUI_WINPRGS_INDET,
	DUI_WINPRGS_NORMAL,
	DUI_WINPRGS_PAUSED,
	DUI_WINPRGS_ERROR,
	DUIi_UENUM(WINPRGS)
};

#endif
