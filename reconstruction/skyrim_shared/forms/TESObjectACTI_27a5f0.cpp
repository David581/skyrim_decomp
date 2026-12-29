// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the name block has the form of TESObjectCELL::LoadGame at 0x2c80e0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27a5f0 TESObjectACTI::LoadGame
// CI hash: 0x27a5f0 ?LoadGame@TESObjectACTI@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: the name block, from the merged TESObjectCELL::LoadGame (reconstruction/skyrim_shared/world/TESObjectCELL_2c80e0.cpp)
// changes, name, nameContext: GUESS(low)
#include "TESObjectACTI_27a5f0.h"

// Loads the activator's saved state: the form part, then the full name when the save says it changed.
void TESObjectACTI::LoadGame(BGSLoadFormBuffer* a_buf)
{
    TESForm::LoadGame(a_buf);
    const std::uint32_t changes = a_buf->changeFlags;
    if (TestBit(changes, kFullNameChangeBit)) {
        char name[kMaxSavedNameLength];
        a_buf->LoadString(name);
        AutoMemContext nameContext(kFullNameContext);
        fullName.Set(name);
    }
}
