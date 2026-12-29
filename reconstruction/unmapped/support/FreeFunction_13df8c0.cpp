// Source exposure: mixed (the pinned image listing; declarations of the included merged header).
// Code origin: the heap step is the compiler's standard template; element type and order written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13df8c0 std::_Pop_heap_hole_by_index
// CI hash: 0x13df8c0 ??$_Pop_heap_hole_by_index@PEAUEntry_13df8c0@@U1@UEntryOrder_13df8c0@@@std@@YAXPEAUEntry_13df8c0@@_J1$$QEAU1@UEntryOrder_13df8c0@@@Z
// Adapted bodies: none.
#include "FreeFunction_13df8c0.h"

// Moves the hole at the given place down to the bottom of the heap, then puts the element in from there.
template void std::_Pop_heap_hole_by_index<Entry_13df8c0*, Entry_13df8c0, EntryOrder_13df8c0>(
    Entry_13df8c0*, std::ptrdiff_t, std::ptrdiff_t, Entry_13df8c0&&, EntryOrder_13df8c0);
