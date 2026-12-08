// Near miss: 90.82% | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x639f80 BGSSaveGameBuffer::SaveStamp
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-os.json
#include "include/639f80/BGSSaveGameBuffer_639f80.h"

#include <cstring>

void BGSSaveGameBuffer::SaveStamp()
{
    StampBlock block;
    CaptureStamp(&block);
    const std::uint32_t position = used;
    const std::uint32_t endPosition = position + sizeof(block);
    EnsureCapacity(endPosition);
    if (!g_saveContext3223e60->suppressWrites) {
        std::memcpy(WriteCursor(position), &block, sizeof(block));
    }
    if (endPosition > used) {
        used = endPosition;
    }
}
