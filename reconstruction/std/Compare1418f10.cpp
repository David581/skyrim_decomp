// Source exposure: mixed (the pinned image listing; through Compare1418f10.h, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x141a6d0 std::_Sort_unchecked<>
// CI hash: 0x141a6d0 ??$_Sort_unchecked@PEAUEntry1418f10@@UCompare1418f10@@@std@@YAXPEAUEntry1418f10@@0_JUCompare1418f10@@@Z
// Adapted bodies: none
#include "Compare1418f10.h"

// Sorts a range of entries: by parts, by a heap when that goes too deep, by insertion when the range is short.
template void std::_Sort_unchecked<Entry1418f10*, Compare1418f10>(Entry1418f10*, Entry1418f10*, std::ptrdiff_t, Compare1418f10);
