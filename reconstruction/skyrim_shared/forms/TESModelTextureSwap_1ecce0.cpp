// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ecce0 TESModelTextureSwap::TESModelTextureSwap
// Adapted bodies: none
#include "TESModelTextureSwap_1ecce0.h"

TESModelTextureSwap::TESModelTextureSwap()
{
    alternateTextures = nullptr;
    numAlternateTextures = 0;
    TESModel::InitializeDataComponent();
}
