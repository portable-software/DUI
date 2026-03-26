#ifndef DUI_CSTMPROPS_H
#define DUI_CSTMPROPS_H

/* Custom properties */

// NOTES:
//   - The per-state property collection always has an ID of 0

#include "common.h"

typedef unsigned DUI_CstmPropCollID;
typedef unsigned DUI_CstmPropID;

typedef void (*DUI_CstmPropDtor)(void*);

typedef unsigned DUI_CstmPropFlags;
enum {
	DUI_CSTMPROP_GRAB    = (1U << 0),
	DUI_CSTMPROP_PEEK    = (1U << 1),
	DUI_CSTMPROP_DUP     = (1U << 2),
	DUI_CSTMPROP_TRUELEN = (1U << 3),
	DUIi_UENUM(CSTMPROPFLAG)
};

// Create a new custom property collection
// - Allocation of the keys is deferred until the first SetKV call
// - 'initCount' sets the initial amount of keys to allocate
// - Returns -1 on failure
DUI_API DUI_CstmPropCollID DUI_NewCstmPropColl(DUI*, DUI_CstmPropFlags, size_t initCount);
// Delete a custom property collection
DUI_API void DUI_DelCstmPropColl(DUI*, DUI_CstmPropFlags, DUI_CstmPropCollID);
// Shrink the allocation (call this if you deleted a bunch of keys)
DUI_API void DUI_ShrinkCstmPropColl(DUI*, DUI_CstmPropFlags, DUI_CstmPropCollID);

// Create a new custom property
// - If the 'DUP' flag is specfied, perform a memcpy(malloc(valSize), val, valSize)
// - 'name' must not be NULL unless 'nameLen' is 0
// - If 'nameLen' is -1, it is set to strlen(name)
// - 'val' can be any arbitrary pointer-sized value
// - If 'valSize' is -1, it is set to strlen(val) + 1 (<-- NOTE THE +1)
// - If 'dtor' is non-NULL, it will be called on deletion; otherwise, no destructor will be called
// - By default, on success, initializes the property's refcount to 0 and returns 1, and on failure,
//     returns 0. If the 'DUP' flag is given, on success, initializes the property's refcount to 1
//     and returns an ID, and on failure, returns -1.
DUI_API DUI_CstmPropID DUI_NewCstmProp(DUI*, DUI_CstmPropFlags, DUI_CstmPropCollID, const char* name, size_t nameLen, void* val, size_t valSize, DUI_CstmPropDtor dtor);
// Decrement a custom property's refcount and mark for deletion
DUI_API void DUI_DelCstmProp(DUI*, DUI_CstmPropFlags, DUI_CstmPropID);

// Get the ID of or check the existence of a custom property
// - The ID must be released with RlsCstmProp
// - 'name' must not be NULL unless 'nameLen' is 0
// - If 'nameLen' is -1, it is set to strlen(name)
// - By default, on success, increments the property's refcount and returns its ID, and on failure,
//     returns -1. If the 'PEEK' flag is given, returns 1 if the property exists, and 0 if it does
//     not.
DUI_API DUI_CstmPropID DUI_GetCstmProp(DUI*, DUI_CstmPropFlags, DUI_CstmPropCollID, const char* name, size_t nameLen);

// Set the value and destructor of a custom property
// - If the 'DUP' flag is specfied, perform a memcpy(malloc(valSize), val, valSize)
// - 'val' can be any arbitrary pointer-sized value
// - If 'valSize' is -1, it is set to strlen(val) + 1
// - If 'dtor' is non-NULL, it will be called on deletion; otherwise, no destructor will be called
// - Returns false on failure
DUI_API DUI_Bool DUI_SetCstmPropData(DUI*, DUI_CstmPropFlags, DUI_CstmPropID, void* val, size_t valSize, DUI_CstmPropDtor dtor);
// Set only the value of a custom property
// - If the 'DUP' flag is specfied, perform a memcpy(malloc(valSize), val, valSize)
// - 'val' can be any arbitrary pointer-sized value
// - If 'valSize' is -1, it is set to strlen(val) + 1
// - Returns false on failure
DUI_API DUI_Bool DUI_SetCstmPropVal(DUI*, DUI_CstmPropFlags, DUI_CstmPropID, void* val, size_t valSize);

// Get the data of a custom property
// - Any of 'val', 'valSize', or 'dtor' can be NULL if that data is not wanted
DUI_API void DUI_GetCstmPropData(DUI*, DUI_CstmPropFlags, DUI_CstmPropID, void** val, size_t* valSize, DUI_CstmPropDtor* dtor);
// Get the value of a custom property and guarantee it to be a null-terminated string
// - 'val' can be NULL
// - If 'valLen' is not NULL, by default, it will be set to the string's length (valSize - 1). If
//     the 'TRUELEN' flag is given, the length will be determined with strlen().
// - Returns false if the value was determined to not be a null-terminated string
DUI_API DUI_Bool DUI_GetCstmPropValStr(DUI*, DUI_CstmPropFlags, DUI_CstmPropID, void** val, size_t* valLen);

// Increment the refcount of a property
// - Returns false if the property has been marked for deletion
DUI_API DUI_Bool DUI_GrabCstmProp(DUI, DUI_CstmPropFlags, DUI_CstmPropID);
// Decrement the refcount of a property
DUI_API void DUI_RlsCstmProp(DUI, DUI_CstmPropFlags, DUI_CstmPropID);

// Convenience macros for literal strings
#define DUI_LITCSTMPROPNAME(STR) ("" STR), (sizeof(STR) - 1)
#define DUI_LITCSTMPROPVAL(STR) ("" STR), sizeof(STR)

#endif
