#ifndef DUI_CMPLX_H
#define DUI_CMPLX_H

#include "common.h"

// TODO:
// - About dialog
// - Info box (like MsgBox but the buttons are on the side, and it has an uneditable textbox to
//   allow copying information)
// - File picker
// - Color picker
// - Date picker
// - Markdown to element and formatting sequence converter

typedef void (*DUIA_MsgBox_Handler)(DUI*, DUI_ElemID win, void* ctx, unsigned ret);

typedef struct {
	char* text;
	char* icon;
} DUIA_MsgBox_Button;
typedef struct {
	DUIA_MsgBox_Button* data;
	unsigned count;
	unsigned dflt;
} DUIA_MsgBox_Buttons;

typedef struct {
	char* title;
	char* icon;                // e.g. "dialog-information" or "dialog-error"
	char* text;
	DUIA_MsgBox_Buttons* btns;
} DUIA_MsgBox_Data;

#define DUIA_MSGBOX_RET_CLOSE (-2U) /* User pressed Esc or the [X] */

// Helper macro to quickly define buttons
// e.g. - OK and Cancel with Cancel selected by default:
//   DUIA_MSGBOX_BUTTONS(1, {.text = "OK"}, {.text = "Cancel"})
#define DUIA_MSGBOX_BUTTONS(DFLT, ...) (&(DUIA_MsgBox_Buttons){ \
	.data = (DUIA_MsgBox_Button[]){__VA_ARGS__}, \
	.count = sizeof((DUIA_MsgBox_Button[]){__VA_ARGS__}) / sizeof(DUIA_MsgBox_Button), \
	.dflt = (DFLT) \
})

// Show a message box
// - If 'win' is not -1, the DISABLED property is set to true
// - If 'respHndlr' is NULL:
//     - -1 is returned on failure, or if 'win' is not -1 and the DISABLED property is already true
//     - On success, the function runs the DUI state until either a button is pressed (in which
//       case, the index is returned), or Esc is pressed or the dialog is closed (in which case,
//       MSGBOX_RET_CLOSE is returned)
//   If 'respHndlr' is not NULL:
//     - 0 is returned on failure, or if 'win' is not -1 and the DISABLED property is already true
//     - 1 is returned on success, and 'respHndlr' is called where 'ret' is a value following the
//       same rules as the return value on success when 'respHndlr' is NULL
DUI_API unsigned DUIA_MsgBox(DUI*, DUI_ElemID win, const DUIA_MsgBox_Data*, DUIA_MsgBox_Handler respHndlr, void* ctx);

#endif
