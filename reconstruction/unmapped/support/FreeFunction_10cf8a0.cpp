// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x10cf8a0 Function10cf8a0
// CI hash: 0x10cf8a0 ?Function10cf8a0@@YAPEBDI@Z
#include "FreeFunction_10cf8a0.h"

// Returns the name of a kind.
const char* Function10cf8a0(std::uint32_t a_kind)
{
    switch (a_kind) {
    case 0:
        return g_kindName1a93228;
    case 1:
        return g_kindName1a93248;
    case 2:
        return g_kindName1a93260;
    case 3:
        return g_kindName1a93280;
    case 6:
        return g_kindName1a93298;
    case 7:
        return g_kindName1a932b0;
    case 8:
        return g_kindName1a932c8;
    case 9:
        return g_kindName1a932e8;
    case 10:
        return g_kindName1a93300;
    case 12:
        return g_kindName1a93318;
    case 13:
        return g_kindName1a93330;
    default:
        return g_unknownKindName1909270;
    }
}
