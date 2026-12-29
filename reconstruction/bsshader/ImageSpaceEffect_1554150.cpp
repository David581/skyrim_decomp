// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1554150 ImageSpaceEffect::Function1554150
// CI hash: 0x1554150 ?Function1554150@ImageSpaceEffect@@QEAAXIPEAX0I@Z
// Adapted bodies: none
#include "ImageSpaceEffect_1554150.h"

// Updates three parallel primitive arrays at the given slot index.
void ImageSpaceEffect::Function1554150(std::uint32_t a_index, void* a_first, void* a_second, std::uint32_t a_third)
{
    array10.SetAt(a_index, a_first);
    array28.SetAt(a_index, a_second);
    array70.SetAt(a_index, a_third);
}
