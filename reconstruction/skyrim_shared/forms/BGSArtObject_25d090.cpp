// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x25d090 BGSArtObject::InitItemImpl
// CI hash: 0x25d090 ?InitItemImpl@BGSArtObject@@UEAAXXZ
// Adapted bodies: none
#include "BGSArtObject_25d090.h"

namespace {

inline bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1U) != 0;
}

}  // namespace

// Initializes the art object's texture swap component and marks the form initialized if bit 3 of formFlags is clear.
void BGSArtObject::InitItemImpl()
{
    if (!HasFlagBit(formFlags, 3)) {
        InitSwap(this);
        SetFormFlag(true);
    }
}
