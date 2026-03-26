#ifndef DUI_INTERNAL_ELEMS_H
#define DUI_INTERNAL_ELEMS_H

/* Element types for internal and backend use */

#include "../elems.h"

// TODO

typedef struct {
	int placeholder;
} DUII_ElemData_Window;

typedef union {
	DUII_ElemData_Window window;
} DUII_ElemData;
typedef struct {
	DUI_ElemType type;
	DUII_ElemData data;
} DUII_Elem;

#endif
