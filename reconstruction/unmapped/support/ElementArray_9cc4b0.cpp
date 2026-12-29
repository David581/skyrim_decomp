// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from 0x4c2780 (SharedPointerArray in unmapped/support/FreeFunction_4c2780.h), an original reconstruction from the pinned image listing: same removal, as a template over the element type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9cc4b0 ElementArray<Element9cc4b0>::RemoveRange
// CI hash: 0x9cc4b0 ?RemoveRange@?$ElementArray@UElement9cc4b0@@@@QEAAXII@Z
// Adapted bodies: ElementArray::RemoveRange in the header, from its twin 0x4c2780 (unmapped/support/FreeFunction_4c2780.h)
#include "ElementArray_9cc4b0.h"

// Removes a_count elements starting at a_first, releasing the shared object of each, and closes the gap.
template void ElementArray<Element9cc4b0>::RemoveRange(std::uint32_t a_first, std::uint32_t a_count);
