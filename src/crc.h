#ifndef DUI_SRC_CRC_H
#define DUI_SRC_CRC_H

#include <stdint.h>
#include <stddef.h>

#include <dui/attribs.h>

DUI_INTERNAL uint32_t DUI_Crc32(const char*, size_t);
DUI_INTERNAL uint32_t DUI_CaseCrc32(const char*, size_t);
DUI_INTERNAL uint32_t DUI_ContCrc32(uint32_t, const char*, size_t);
DUI_INTERNAL uint32_t DUI_ContCaseCrc32(uint32_t, const char*, size_t);

#endif
