// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xc637e0 StructArrayImplementation::setSize
#include "StructArrayImplementation_c637e0.h"

void StructArrayImplementation::setSize(std::int32_t newSize)
{
    size = newSize;
    for (std::int32_t i = 0; i < entryCount; ++i) {
        entries[i].item->setItemSize(newSize);
    }
}
