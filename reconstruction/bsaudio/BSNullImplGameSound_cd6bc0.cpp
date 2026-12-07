// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcd6bc0 BSNullImplGameSound::Unk_15
// Adapted bodies: none
#include "BSNullImplGameSound_cd6bc0.h"

void BSNullImplGameSound::Unk_15()
{
    unk5C = (unk5C & ~std::uint32_t{0x40}) | std::uint32_t{0x20};
}
