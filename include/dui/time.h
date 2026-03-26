#ifndef DUI_TIME_H
#define DUI_TIME_H

#include <stdint.h>

#include "attribs.h"

typedef uint64_t DUI_TimeStamp;

// Get the current timestamp in microseconds
DUI_API DUI_TimeStamp DUI_GetTimeUs(void);
// Wait for the given amount of microseconds
DUI_API void DUI_WaitForUs(DUI_TimeStamp);

#endif
