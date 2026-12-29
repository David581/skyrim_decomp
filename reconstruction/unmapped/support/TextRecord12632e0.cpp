// Source exposure: mixed (CrashLogger PDB names in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the form follows the merged Function1263460 (unmapped/support/TextRecord1263460.cpp), the texts are from RecordText1263460.h, which follows the merged unmapped/support/FreeFunction_13ecab0.h
// SPDX-License-Identifier: CC0-1.0
// 0x12632e0 Function12632e0
// CI hash: 0x12632e0 ?Function12632e0@@YAPEAUTextRecord12632e0@@PEAXAEBU1@@Z
// Adapted bodies: Function12632e0, from Function1263460 (unmapped/support/TextRecord1263460.cpp)
#include "TextRecord12632e0.h"

#include <new>

// Copies the value and the two texts into the memory given.
TextRecord12632e0* Function12632e0(void* a_memory, const TextRecord12632e0& a_source)
{
    return new (a_memory) TextRecord12632e0(a_source);
}
