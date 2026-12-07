// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1edef0 TESModelTextureSwap::dtor_deleting
// CI hash: 0x1edef0 ??_GTESModelTextureSwap@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TESModelTextureSwap_1edef0.h"

// The destructor body is what makes the compiler emit the vftable and the deleting destructor here.
TESModelTextureSwap::~TESModelTextureSwap()
{
    ClearAlternateTextures();
    ClearModelData();
}
