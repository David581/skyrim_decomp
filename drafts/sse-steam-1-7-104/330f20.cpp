// Near miss: 4.0 alignment distance | register-schedule
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the project's earlier draft of 0x330f20 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// 0x330f20 Script::GetVampireFeedConditionFunction
// Script::GetVampireFeedConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetVampireFeed. The 2013 map names the Script static GetVampireFeedConditionFunction.
// Adapted bodies: Script::GetVampireFeedConditionFunction, from the project's earlier draft of 0x330f20 (drafts/sse-steam-1-7-104).
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "include/330f20/Script_330f20.h"

// Reports whether the player is in the vampire feed action.
bool Script::GetVampireFeedConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj == PlayerCharacter::singleton)
    {
        a_result = PlayerCharacter::singleton->GetVampireFeed();
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837ca0, a_result);
    }
    return true;
}
