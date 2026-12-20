// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa2f5d0 mem_FormList_GetSize
// Adapted bodies: none
#include "FreeFunction_a2f5d0.h"

// Returns the combined base and extra item counts of the form list.
std::int32_t mem_FormList_GetSize(void*, void*, FormListA2f5d0* list)
{
    std::int32_t extraCount = list->extra != nullptr ? list->extra->count : 0;
    return GetBaseSizeA2f5d0(list) + extraCount;
}
