// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1575270 BSMultiIndexTriShape::Function1575270
// Adapted bodies: none
#include "BSMultiIndexTriShape_1575270.h"

void BSMultiIndexTriShape::Function1575270(std::uint32_t newCount, void* newBuffer)
{
    if (buffer) {
        g_resourceRegistry3331f40.Remove(buffer);
    }
    g_resourceRegistry3331f40.Add(newBuffer);
    count = newCount;
    buffer = newBuffer;
}
