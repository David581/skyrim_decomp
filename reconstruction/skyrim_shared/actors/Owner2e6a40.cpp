// Source exposure: mixed (pinned image listing; community source; sibling source).
// Code origin: Actor::IsRefractive adapted from the cited FNV sibling; class and member names from community declarations. Stamped as a twin of matched 0x6d4620 (skyrim_shared/actors/Actor_6d4620): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:1082
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:15708
// Actor::IsRefractive: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectREFR::GetExtraData: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Adapted bodies: Actor::IsRefractive (momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:1082, CC0-1.0); TESObjectREFR::GetExtraData (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:15708, CC0-1.0)
// 0x2e6a40 Owner2e6a40::Function2e6a40
// CI hash: 0x2e6a40 ?Function2e6a40@Owner2e6a40@@QEAA_NXZ
#include "Owner2e6a40.h"

// True when this actor's extra data list contains a refraction property entry.
// TESObjectREFR::extraList is an embedded subobject at offset 0x70 (matching Actor_6d4620.h and
// CommonLibSSE-NG); like the FNV sibling Actor::IsRefractive and the accepted Skyrim unit
// Actor::CheckForCurrentAliasPackage (Actor_671af0.cpp), the original code tests the pointer
// returned by GetExtraData() for null before dereferencing it, and MSVC preserves that guard
// in the shipped binary even though the subobject is embedded.
bool Owner2e6a40::Function2e6a40()
{
    ExtraDataList* extra = GetExtraData();
    if (extra && extra->GetRefractionProperty()) {
        return true;
    }
    return false;
}
