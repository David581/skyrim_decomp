// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x76a6e0 ConstructItems76a6e0
// CI hash: 0x76a6e0 ?ConstructItems76a6e0@@YAXAEAVSmallArray_76a6e0@@II@Z
// Adapted bodies: none
#include "FreeFunction_76a6e0.h"

#include <new>

// Constructs a run of new elements in the storage the array already has.
void ConstructItems76a6e0(SmallArray_76a6e0& a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    Elem_76a6e0* element = a_array.GetData() + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        ::new (element) Elem_76a6e0();
        ++element;
    }
}
