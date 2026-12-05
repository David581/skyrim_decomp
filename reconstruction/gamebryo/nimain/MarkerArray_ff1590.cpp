// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff1590 MarkerArray::Append
// Adapted bodies: none
#include "MarkerArray_ff1590.h"

std::uint32_t MarkerArray::Append(const FurnitureMarkerEntry& marker)
{
    const std::uint32_t index = ReserveSlot();
    if (index != 0xffffffffu) {
        static_cast<FurnitureMarkerEntry*>(storage.block)[index] = marker;
    }
    return index;
}
