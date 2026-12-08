// Near miss: 3.0 alignment distance | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x639c70 BGSSaveGameBuffer::AppendMarker
// Adapted bodies: none
#include "include/639c70/BGSSaveGameBuffer_639c70.h"

std::uint32_t BGSSaveGameBuffer::AppendMarker()
{
    std::uint32_t position = size;
    std::uint32_t newSize = position + 1;
    Reserve(newSize);
    if (!gSaveManager->skipPayload) {
        buffer[position] = 0x23;
    }
    if (newSize > size) {
        size = newSize;
    }
    return position;
}
