// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1048b20 Function1048b20
// Adapted bodies: none
#include "FreeFunction_1048b20.h"

// guess: maps an input mode code to a normalized global mode value.
void Function1048b20(std::uint32_t mode)
{
    switch (mode)
    {
    case 0:
        gModeValue = 1;
        break;
    case 1:
        gModeValue = 2;
        break;
    case 4:
        gModeValue = 3;
        break;
    default:
        gModeValue = 2;
        break;
    }
}
