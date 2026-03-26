#ifndef DUI_DUI_H
#define DUI_DUI_H

/* Main header */

#include "attribs.h"
#include "common.h"
#include "version.h"

/////////
//
// NOTES
//
//   - Text properties on most elements (unless true was given for 'plain' when the property was
//     set) will process the following formatting escape sequences:
//     - "\e\e" - Literal '\e' char
//     - "\ef<font>;"/"\ef<type>,<font>;" - Set the font where "<type>" is a font type that the
//       glyph backend recognizes, and "<font>" is the font name. "\\," and "\\;" can be used to
//       insert literal ',' and ';' chars.
//     - "\es<style>" - Set the text style where "<style>" is one of:
//       - "!" - DEFAULT
//       - "n" - NORMAL
//       - "1" - TITLE1
//       - "2" - TITLE2
//       - "3" - TITLE3
//       - "4" - TITLE4
//       - "h" - HEADING
//       - "d" - DISABLED
//       - "p" - PLACEHOLDER
//       - "l" - LINK
//       - "w" - WARNING
//       - "e" - ERROR
//     - "\ea<attr>"/"\eA<attr>" - Set/clear text attribs where "<attr>" is one of:
//       - "b" - Bold
//       - "i" - Italic
//       - "u" - Underline
//       - "s" - Strikethrough
//       - "P" - Superscript
//       - "B" - Subscript
//     - "\ec<color>" - Set the text color where "<color>" is one of:
//       - "!" - DEFAULT
//       - "n" - NORMAL
//       - "d" - DISABLED
//       - "p" - PLACEHOLDER
//       - "l" - LINK
//       - "w" - WARNING
//       - "e" - ERROR
//     - "\eC#<hex>" - Set the text color to an RGB value where "<hex>" is a 3 or 6-digit code
//     - "\ez<value>;"/"\ez<value><unit>;" - Set the font size where "<value>" is a floating-point
//       number, and "<unit>" is one of:
//       - "!" - DEFAULT
//       - "px" - PX
//       - "pt" - PT
//       - "%" - PERC
//       If no unit is specified, PT is used
//
//   - DUI uses a few filesystem paths:
//     - The global dynamic backend directory
//       - Path preference order for POSIX systems:
//         - "$DUI_BACKEND_PATH"
//         - '/usr/lib/dui/backends'
//       - Path preference order for Windows:
//         - "%DUI_BACKEND_PATH%"
//         - GetSystemDirectory() + "\\DUI\\Backends"
//       - Layout:
//           {win,rend,mesher,glyph}/
//             <backend>.{so|dll} ...
//     - The global config file directory
//       - Path preference order for POSIX systems:
//         - "$DUI_CONFIG_PATH"
//         - "/usr/share/dui"
//       - Path preference order for Windows:
//         - "%DUI_CONFIG_PATH%"
//         - GetSystemDirectory() + "\\DUI\\Config"
//       - Layout:
//           {win,rend,mesher,glyph}/
//             <backend>/ ...
//               ...
//           config.cfg
//     - The global data directory
//       - Path preference order for POSIX systems:
//         - "$DUI_DATA_PATH"
//         - "/usr/share/dui"
//       - Path preference order for Windows:
//         - "%DUI_DATA_PATH%"
//         - GetSystemDirectory() + "\\DUI\\Data"
//       - Layout:
//           {win,rend,mesher,glyph}/
//             <backend>/ ...
//               ...
//           themes/
//             <mesher backend>/
//               <theme name>/ ...
//                 ...
//     - The local dynamic backend directory
//       - Path preference order:
//         - "$DUI_LOCAL_BACKEND_PATH"
//         - 'backends' in the local data directory
//       - Layout is 'backends' in the local data directory
//     - The local config file directory
//       - Path preference order for POSIX systems:
//         - "$DUI_LOCAL_CONFIG_PATH"
//         - "$XDG_CONFIG_HOME/dui"
//         - "$HOME/.config/dui"
//       - Path preference order for Windows:
//         - "%DUI_LOCAL_CONFIG_PATH%"
//         - "%LocalAppData%\DUI\Config"
//         - None
//       - Layout is the same as the global config directory
//     - The local data directory
//       - Path preference order for POSIX systems:
//         - "$DUI_LOCAL_DATA_PATH"
//         - "$XDG_DATA_HOME/dui"
//         - "$HOME/.local/share/dui"
//       - Path preference order for Windows:
//         - "%DUI_LOCAL_DATA_PATH%"
//         - "%LocalAppData%\DUI\Data"
//         - None
//       - Layout is the same as the global data directory but with the following added:
//           backends/
//             {win,rend,mesher,glyph}/
//               <backend>.{so|dll} ...
//

// --== SUBHEADERS ==--
// See these for more documentation

// Core interface
#include "elems.h"
#include "events.h"
#include "input.h"
#include "cstmprops.h"

// Auxiliary
#include "aux.h"

// Utility
#include "time.h"

// --================--

typedef unsigned DUI_ConfigFlags;
enum {
	DUI_CONFIGFLAG_CSD = (1U << 0), // Enable client-side decoration
	DUIi_UENUM(CONFIGFLAG)
};
typedef struct {
	DUI_ConfigFlags flags;
	char* winBackend;      // Windowing backend override
	char* rendBackend;     // Rendering backend override
	char* meshBackend;     // Mesher backend override
	char* glyphBackend;    // Glyph manager backend override
} DUI_Config;

typedef unsigned DUI_PathID;
enum {
	DUI_PATH_GLOBALBACKEND, // Global backends directory
	DUI_PATH_GLOBALCONFIG,  // Global config file directory
	DUI_PATH_GLOBALDATA,    // Global data directory
	DUI_PATH_LOCALBACKEND,  // Local backends directory
	DUI_PATH_LOCALCONFIG,   // Local config file directory
	DUI_PATH_LOCALDATA,     // Local data directory
	DUIi_UENUM(PATH)
};

#include "internal/dui.h"

// Get the version
// - Returns a pointer to {major, minor, patch}
DUI_API const unsigned* DUI_GetVersion(void);

// Create a new DUI state
// - NULL can be given for the config to use a default config
// DUI_API DUI* DUI_New(const DUI_Config*);
#define DUI_New(CONFIG) DUII_New((unsigned[3]){DUI_VER_MAJOR, DUI_VER_MINOR, DUI_VER_PATCH}, (CONFIG))
// Delete a DUI state
DUI_API void DUI_Del(DUI*);

// Get DUI paths
// - The result is valid until the DUI state is deleted
// - Returns NULL on error
DUI_API const char* DUI_GetPath(DUI*, DUI_PathID);

// Create and delete custom icons
// - If 'data' is NULL, the custom icon will be deleted
// - Returns false on failure
DUI_API DUI_Bool DUI_SetCustomIcon(DUI*, const char* name, unsigned frames, const void* const* data, unsigned w, unsigned h, unsigned ch);
// Delete all custom icons
DUI_API void DUI_ClearCustomIcons(DUI*);

// Open a URI using the system
// - This same function is used internally when clicking on links
// - Returns false on failure
DUI_API DUI_Bool DUI_OpenURI(DUI*, const char* uri);

#endif
