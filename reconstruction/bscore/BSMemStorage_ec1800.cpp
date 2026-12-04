// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xec1800 BSMemStorage::WriteFile_140C37BB0
// Adapted bodies: none
#include "BSMemStorage_ec1800.h"

std::uint32_t BSMemStorage::WriteFile_140C37BB0(std::uint32_t a_count, const void* a_source)
{
    if (position + a_count > size) {
        return 1;
    }
    Function10c240(static_cast<char*>(data) + position, a_count, a_source, a_count);
    position += a_count;
    return 0;
}
