#include <dui/dui.h>
#include "backends.h"

const unsigned* DUI_GetVersion(void) {
	static const unsigned ver[3] = {
		DUI_VER_MAJOR,
		DUI_VER_MINOR,
		DUI_VER_PATCH
	};
	return ver;
}
