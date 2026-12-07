// Source exposure: mixed (the pinned image listing; names from CrashLogger output).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xec17a0 BSMemStorage::ReadFile
// Adapted bodies: none
#include "BSMemStorage_ec17a0.h"

std::int32_t BSMemStorage::ReadFile(std::uint32_t size, void* dest)
{
    if (position + size > capacity) {
        return 1;
    }
    // NOTE: original ignores the status the copy returns.
    CopyBytesec17a0(dest, size, bytes + position, size);
    position += size;
    return 0;
}
