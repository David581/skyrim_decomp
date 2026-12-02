// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the listing only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f5740 FirstPersonState::Revert
// CI hash: 0x8f5740 ?Revert@FirstPersonState@@UEAAXPEAVBGSLoadFormBuffer@@@Z
#include "FirstPersonState_8f5740.h"

#include <cfloat>
#include <cstring>

// Resets FirstPersonState camera offsets, bounds, and state flags to defaults.
void FirstPersonState::Revert(BGSLoadFormBuffer*)
{
    unk6C = 1.0f;
    std::memset(&unk68, 0, sizeof(unk68));
    unk78 = 0;
    unk70 = 1.0f;
    unk74 = 0;
    unk3C.x = g_defaultPosition.x;
    unk3C.y = g_defaultPosition.y;
    unk3C.z = g_defaultPosition.z;
    unk80 = 1.0f;
    unk30.x = FLT_MAX;
    unk30.y = FLT_MAX;
    unk30.z = FLT_MAX;
    unk88 = 0;
    unk89 = 0;
    unk8A = true;
}
