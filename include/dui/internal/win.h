#ifndef DUI_INTERNAL_WIN_H
#define DUI_INTERNAL_WIN_H

/* Windowing types and constants */

#include "../attribs.h"
#include "../common.h"

typedef struct {
	int (*placeholder)();
} DUIIW_Backend;

#endif
