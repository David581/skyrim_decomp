// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction using the map declaration from FreeFunction_127650.h.
// SPDX-License-Identifier: CC0-1.0
// 0x127610 EntryMap_127610::EntryMap_127610
// CI hash: 0x127610 ??0EntryMap_127610@@QEAA@XZ
// Adapted bodies: none
#include "EntryMap_127610.h"

// Start an empty map with a 200-entry limit and clear the current entry.
EntryMap_127610::EntryMap_127610() :
    limit(200),
    activeCount(0)
{
    g_currentEntry127610 = nullptr;
}
