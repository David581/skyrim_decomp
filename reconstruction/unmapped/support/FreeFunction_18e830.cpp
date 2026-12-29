// Source exposure: mixed (the pinned image listing and its RTTI; 2013 map symbol names; community declarations in the included header).
// Code origin: stamped as a twin of 0x397db0 (unmapped/support/FreeFunction_397db0), whose template it instantiates.
// Adapted bodies: the compared body, from its twin 0x397db0 (reconstruction/unmapped/support/FreeFunction_397db0.h), which follows reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x18e830 SortedInsert<BGSRefAliasInstanceData*, int(*const)(BGSRefAliasInstanceData*const&, BGSRefAliasInstanceData*const&), BSTArrayHeapAllocator>
// CI hash: 0x18e830 ??$SortedInsert@PEAUBGSRefAliasInstanceData@@Q6AHAEBQEAU1@0@ZVBSTArrayHeapAllocator@@@@YAXAEAV?$BSTArray@PEAUBGSRefAliasInstanceData@@VBSTArrayHeapAllocator@@@@AEBQEAUBGSRefAliasInstanceData@@AEBQ6AH11@Z@Z
#include "FreeFunction_18e830.h"

// Puts a reference alias record into a sorted list of records.
template void SortedInsert(BSTArray<BGSRefAliasInstanceData*, BSTArrayHeapAllocator>& a_array, BGSRefAliasInstanceData* const& a_item, RefAliasInstanceCompare* const& a_compare);
