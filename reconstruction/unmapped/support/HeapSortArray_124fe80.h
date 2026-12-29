// Source exposure: mixed (this project's units for 0x124ff20 and 0xce0f40; the pinned image listing).
// Code origin: original, from the pinned image listing; the body is that of Partition in reconstruction/unmapped/support/HeapSortArray_ce0f40.h.
// SPDX-License-Identifier: CC0-1.0
// Order124ff20: from unmapped/support/FreeFunction_124ff20.h, labelled there; Partition, ScrapSortArray: from unmapped/support/HeapSortArray_ce0f40.h, labelled there
// a_array, a_compare, a_low, a_high: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_124ff20.h"
#include "unmapped/support/HeapSortArray_ce0f40.h"

#include <cstdint>

// guess: splits a range of numbers around its first one; the sort at 0x124ff20 has the same steps inline.
extern template std::uint32_t Partition<const Order124ff20&>(ScrapSortArray<std::uint32_t>& a_array, const Order124ff20& a_compare, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x124fe80
