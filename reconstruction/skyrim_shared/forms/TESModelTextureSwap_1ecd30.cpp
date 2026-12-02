// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ecd30 TESModelTextureSwap::~TESModelTextureSwap
// CI hash: 0x1ecd30 ??1TESModelTextureSwap@@UEAA@XZ
// Adapted bodies: none
#include "TESModelTextureSwap_1ecd30.h"

// Destroys alternate texture swap and model data before destroying the TESModel base.
TESModelTextureSwap::~TESModelTextureSwap() {
    ClearAlternateTextures();
    ClearModelData();
}
