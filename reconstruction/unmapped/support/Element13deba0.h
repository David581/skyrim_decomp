// Source exposure: mixed (pinned image, CrashLogger boundary hint, project allocator).
// Code origin: revised from project PR #4456 with the standard library and the project allocator.
// SPDX-License-Identifier: CC0-1.0
// Element13deba0: GUESS(low) STANDIN; the paired views follow TextPair13e2390
// TextSlice, name, value: GUESS(low); two slices of a split line
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <tuple>
#include <vector>

#include "GrowthAllocator.h"

// This standard library lays out the pointer first and the length second,
// as in the two text slices of TextPair13e2390 used by array replacement.
struct Element13deba0
{
    using TextSlice = std::tuple<std::size_t, const char*>;

    TextSlice name;   // 00
    TextSlice value;  // 10
};
static_assert(sizeof(Element13deba0) == 0x20, "Element13deba0 size");

// The length error and array replacement have separate definitions.
template <>
void std::vector<Element13deba0, GrowthAllocator<Element13deba0>>::_Xlength();  // callee at 0x13e24f0

template <>
void std::vector<Element13deba0, GrowthAllocator<Element13deba0>>::_Change_array(Element13deba0* const, const std::size_t, const std::size_t);  // callee at 0x13e2390
