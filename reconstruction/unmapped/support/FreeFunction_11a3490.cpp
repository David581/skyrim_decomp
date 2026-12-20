// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x11a3490 Function11a3490
// Adapted bodies: none
#include "FreeFunction_11a3490.h"

// guess: sets flag bit 0x80 and stores the two values and byte flag on target when both pointers are valid.
void Function11a3490(const void* context, TargetState* target, std::uint32_t valueA, std::uint32_t valueB, std::uint8_t flagByte)
{
    if (!context || !target)
    {
        return;
    }
    target->flags |= 0x80;
    target->flagByte = flagByte;
    target->valueA = valueA;
    target->valueB = valueB;
}
