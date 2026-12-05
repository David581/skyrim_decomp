// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfffea0 BSBoneLODExtraData::ConstructEntriesfffea0
// Adapted bodies: none
#include "BSBoneLODExtraData_fffea0.h"

#include <new>

void BSBoneLODExtraData::ConstructEntriesfffea0(BoneLODListfffea0* list, std::uint32_t first, std::uint32_t count)
{
    BoneLODEntryfffea0* entry = &list->entries[first];
    for (std::uint32_t i = 0; i < count; ++i) {
        new (entry) BoneLODEntryfffea0();
        ++entry;
    }
}
