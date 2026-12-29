// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, on the array template of ElementArray_9cc4b0.h (0x9cc4b0, same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc40b0 ElementArray<TaggedPointerbc40b0>::RemoveRange
// CI hash: 0xbc40b0 ?RemoveRange@?$ElementArray@UTaggedPointerbc40b0@@@@QEAAXII@Z
// Adapted bodies: none in this file; ElementArray::RemoveRange is in the included ElementArray_9cc4b0.h, which names its source
#include "TaggedPointerbc40b0.h"

// Removes a_count tagged pointers starting at a_first, releasing the shared object of each, and closes the gap.
template void ElementArray<TaggedPointerbc40b0>::RemoveRange(std::uint32_t a_first, std::uint32_t a_count);
