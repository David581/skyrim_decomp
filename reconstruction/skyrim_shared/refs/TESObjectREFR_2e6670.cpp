// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names and the executable's RTTI through MagicTarget_5d1760.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e6670 TESObjectREFR::HasEffectKeyword
// CI hash: 0x2e6670 ?HasEffectKeyword@TESObjectREFR@@QEAA_NPEAVBGSKeyword@@@Z
// Adapted bodies: none
#include "TESObjectREFR_2e6670.h"

// Whether a magic effect with the keyword is active on the object; false for an object that magic cannot target.
bool TESObjectREFR::HasEffectKeyword(BGSKeyword* a_keyword)
{
    MagicTarget* target = GetMagicTarget();
    if (target) {
        return target->HasMagicEffectWithKeyword(a_keyword, nullptr);
    }
    return false;
}
