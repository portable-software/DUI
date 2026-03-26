#ifndef DUI_INTERNAL_GLYPH_H
#define DUI_INTERNAL_GLYPH_H

/* Glyph manager types and constants */

#include <stdint.h>

#include "../attribs.h"
#include "../common.h"

typedef unsigned DUIIG_FontID;
typedef unsigned DUIIG_GlyphID;
typedef unsigned DUIIG_IconID;

#include "rend.h"

typedef struct {
	DUIIR_TexID tex;
	char* type;
	char* name;
	float pt;
	float xScale;
	float yScale;
	DUI_TextAttr attr;
} DUIIG_FontInfo;

typedef struct {
	// Create, modify, or delete a font
	// - 
	DUIIG_FontID (*SetFont)(DUIIG_FontID, DUIIG_FontInfo*);
} DUIIG_Backend;

#endif
