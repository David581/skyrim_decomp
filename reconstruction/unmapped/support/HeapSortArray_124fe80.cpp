// Source exposure: mixed (this project's units for 0x124ff20 and 0xce0f40; the pinned image listing).
// Code origin: original, from the pinned image listing; the body is that of Partition in reconstruction/unmapped/support/HeapSortArray_ce0f40.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Partition, from reconstruction/unmapped/support/HeapSortArray_ce0f40.h (CC0-1.0)
// 0x124fe80 Partition<const Order124ff20&>
// CI hash: 0x124fe80 ??$Partition@AEBUOrder124ff20@@V?$ScrapSortArray@I@@@@YAIAEAV?$ScrapSortArray@I@@AEBUOrder124ff20@@II@Z
#include "HeapSortArray_124fe80.h"

// guess: splits a range of numbers around its first one.
template std::uint32_t Partition<const Order124ff20&>(ScrapSortArray<std::uint32_t>& a_array, const Order124ff20& a_compare, std::uint32_t a_low, std::uint32_t a_high);
