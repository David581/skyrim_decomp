// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf7ea80 Functionf7ea80
// Adapted bodies: none
#include "FreeFunction_f7ea80.h"

// guess: returns one of two constant mode name strings depending on bit 0 of flags.
const char* Functionf7ea80(const ModeObject* obj)
{
    if (obj->flags & 0x1)
    {
        return gFirstModeName;
    }
    return gSecondModeName;
}
