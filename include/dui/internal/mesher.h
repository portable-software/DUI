#ifndef DUI_INTERNAL_MESHER_H
#define DUI_INTERNAL_MESHER_H

/* Mesher types and constants */

#include <stdint.h>
#include <stddef.h>

#include "../attribs.h"
#include "../common.h"
#include "../cstmprops.h"

typedef struct DUIIM_CmdBuf DUIIM_CmdBuf;

#include "rend.h"
#include "glyph.h"

typedef unsigned char DUIIM_Cmd;
enum {
	DUIIM_CMD_END,           // End a 'BEGIN' command
	DUIIM_CMD_CLIP,          // Set the clipping rect
	DUIIM_CMD_BEGINTRIS,     // Begin plotting triangles
	DUIIM_CMD_BEGINTRISTRIP, // Begin plotting a triangle strip
	DUIIM_CMD_BEGINQUADS,    // Begin plotting quads
	DUIIM_CMD_XY,            // Plot a point
	DUIIM_CMD_COLOR,         // Set color
	DUIIM_CMD_TEX,           // Set texture
	DUIIM_CMD_UV,            // Set UV
	DUIi_UENUM(IM_CMD)
};
typedef struct {
	float left;
	float right;
	float top;
	float bottom;
} DUIIM_CmdData_Clip;
typedef struct {
	DUIIR_TexID tex; // -1 for no texture
} DUIIM_CmdData_Tex;
typedef struct {
	float u, v;
} DUIIM_CmdData_UV;
typedef struct {
	uint32_t color; // 0xRRGGBBAA
} DUIIM_CmdData_Color;
typedef struct {
	float x, y;
} DUIIM_CmdData_XY;
typedef union {
	DUIIM_CmdData_Clip clip;
	DUIIM_CmdData_Tex tex;
	DUIIM_CmdData_UV uv;
	DUIIM_CmdData_Color color;
	DUIIM_CmdData_XY xy;
} DUIIM_CmdData;

// Create a new CmdBuf
DUIIM_CmdBuf* DUIM_CmdBuf_New(void);
// Destroy a CmdBuf
void DUIIM_CmdBuf_Del(DUIIM_CmdBuf*);
// Add a new command to the buffer
// - Returns NULL on failure
DUIIM_CmdData* DUIIM_AddCmd(DUIIM_Cmd);

typedef struct {
	struct {
		float left;
		float right;
		float top;
		float bottom;
	} margin, padding, border;
	union {
		struct {
			float hSep;
			float vSep;
		} container; 
	} element;
} DUIIM_ElemGeom;

typedef struct {
	// 
	void GetElemGeom(DUI*, DUI_ElemID, DUIIM_ElemGeom*);
} DUIIM_Backend;

#endif
