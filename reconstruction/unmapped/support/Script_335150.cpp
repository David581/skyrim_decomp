// Source exposure: mixed (pinned image listing and community names through bsscript/Script_34cf30.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x335150 Script::GetCurrentAIPackageConditionFunction
// CI hash: 0x335150 ?GetCurrentAIPackageConditionFunction@Script@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: none.
#include "Script_335150.h"

// Translate the current package kind into the numbering used by script conditions.
bool Script::GetCurrentAIPackageConditionFunction(TESObjectREFR* subject, void*, void*, double& result)
{
    constexpr std::uint8_t kActorType = 0x3E;
    result = 0.0;
    if (subject) {
        auto* actor = subject->formKind == kActorType ? static_cast<Actor335150*>(subject) : nullptr;
        if (actor && actor->process && actor->CurrentPackage()) {
            switch (actor->CurrentPackage()->kind) {
            case 0:
                result = 0.0;
                break;
            case 1:
                result = 1.0;
                break;
            case 2:
                result = 2.0;
                break;
            case 3:
                result = 3.0;
                break;
            case 4:
                result = 4.0;
                break;
            case 28:
                result = 6.0;
                break;
            case 20:
                result = 7.0;
                break;
            case 21:
                result = 8.0;
                break;
            case 24:
                result = 9.0;
                break;
            case 22:
                result = 10.0;
                break;
            case 23:
                result = 11.0;
                break;
            case 25:
                result = 12.0;
                break;
            case 5:
                result = 13.0;
                break;
            case 6:
                result = 14.0;
                break;
            case 7:
                result = 15.0;
                break;
            case 8:
                result = 16.0;
                break;
            case 9:
                result = 17.0;
                break;
            case 10:
                result = 18.0;
                break;
            case 11:
                result = 19.0;
                break;
            case 26:
                result = 21.0;
                break;
            case 27:
                result = 24.0;
                break;
            case 29:
                result = 28.0;
                break;
            case 30:
                result = 29.0;
                break;
            case 31:
                result = 32.0;
                break;
            case 16:
                result = 33.0;
                break;
            case 15:
                result = 34.0;
                break;
            case 14:
                result = 35.0;
                break;
            case 12:
                result = 36.0;
                break;
            case 13:
                result = 37.0;
                break;
            default:
                result = -1.0;
                break;
            }
        }
    }
    if (Script_tls_0x600) {
        g_packageLog->Print(g_packageFormat, result);
    }
    return true;
}
