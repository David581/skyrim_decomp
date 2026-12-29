// Source exposure: mixed (the pinned image listing and its RTTI; 2013 map symbol names; community declarations in the included header).
// Code origin: stamped as a twin of 0x397db0 (unmapped/support/FreeFunction_397db0), whose template it instantiates.
// Adapted bodies: the compared body, from its twin 0x397db0 (reconstruction/unmapped/support/FreeFunction_397db0.h), which follows reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SortedInsert, BGSRefAliasInstanceData: SYMBOLS(tesv-2013-map); that this is the element type here is only inferred: the map has such an instance in the object file of ExtraDataObjects, and the function lies among those of the extra data classes, but the function takes its comparison through a pointer where that instance takes it directly
// RefAliasInstanceCompare, DataOf, ElementAt: GUESS(low)
#pragma once

#include "FreeFunction_397db0.h"

struct BGSRefAliasInstanceData;

// Orders two reference alias records: positive when the first belongs after the second.
using RefAliasInstanceCompare = int(BGSRefAliasInstanceData* const& a_lhs, BGSRefAliasInstanceData* const& a_rhs);

// The elements of an array of records.
inline BGSRefAliasInstanceData** DataOf(const BSTArray<BGSRefAliasInstanceData*, BSTArrayHeapAllocator>& a_array)
{
    return static_cast<BGSRefAliasInstanceData**>(a_array.block);
}

// The record at an index. The search in the included template prefers this overload.
inline BGSRefAliasInstanceData*& ElementAt(const BSTArray<BGSRefAliasInstanceData*, BSTArrayHeapAllocator>& a_array, std::uint32_t a_index)
{
    return DataOf(a_array)[a_index];
}

extern template void SortedInsert(BSTArray<BGSRefAliasInstanceData*, BSTArrayHeapAllocator>& a_array, BGSRefAliasInstanceData* const& a_item, RefAliasInstanceCompare* const& a_compare);  // compared: 0x18e830
