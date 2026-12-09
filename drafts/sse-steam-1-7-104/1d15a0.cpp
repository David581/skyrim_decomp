// Near miss: 86.46% | layout-unknown
// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d15a0 TESModelTextureSwap::Function1d15a0
// Adapted bodies: none
#include "include/1d15a0/TESModelTextureSwap_1d15a0.h"

void TESModelTextureSwap::Function1d15a0(void* a_first, SwapRequest1d15a0* a_request, void* a_second)
{
    Function1d1510(a_request);
    const std::uint32_t packed = a_request->packedWord;
    std::uint32_t tier = 0xFF & (packed >> 16);
    ApplyTextureSwapFc8e80(Unk_04(), a_first, a_second, tier);
}
