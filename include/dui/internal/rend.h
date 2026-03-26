#ifndef DUI_INTERNAL_REND_H
#define DUI_INTERNAL_REND_H

/* Renderer types and constants */

#include <stddef.h>

#include "../attribs.h"
#include "../common.h"

typedef unsigned DUIIR_TexID;

typedef struct {
	int (*placeholder)();
} DUIIR_Backend;

#endif
