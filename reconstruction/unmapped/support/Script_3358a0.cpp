// Source exposure: mixed (pinned image listing and community names through bsscript/Script_34cf30.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3358a0 Script::GetCurrentAIProcedureConditionFunction
// CI hash: 0x3358a0 ?GetCurrentAIProcedureConditionFunction@Script@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: none.
#include "Script_3358a0.h"

// Report the script's code for the active procedure in the current package.
bool Script::GetCurrentAIProcedureConditionFunction(TESObjectREFR* subject, void*, void*, double& result)
{
    constexpr std::uint8_t kActorType = 0x3E;
    result = 0.0;
    if (subject) {
        auto* actor = subject->referenceKind == kActorType ? static_cast<Actor3358a0*>(subject) : nullptr;
        if (actor && actor->process && actor->CurrentPackage()) {
            auto* package = actor->CurrentPackage();
            auto* process = actor->process;
            const int kind = package->kind;
            const int step = process->CurrentStep();
            switch (g_procedureSteps[kind][step]) {
            case 0:
                result = 0.0;
                break;
            case 2:
                result = 1.0;
                break;
            case 3:
                result = 2.0;
                break;
            case 12:
                result = 3.0;
                break;
            case 11:
                result = 4.0;
                break;
            case 15:
                result = 5.0;
                break;
            case 19:
                result = 6.0;
                break;
            case 1:
                result = 7.0;
                break;
            case 4:
                result = 8.0;
                break;
            case 17:
                result = 9.0;
                break;
            case 5:
                result = 10.0;
                break;
            case 6:
                result = 11.0;
                break;
            case 7:
                result = 12.0;
                break;
            case 8:
                result = 14.0;
                break;
            case 14:
                result = 15.0;
                break;
            case 9:
                result = 16.0;
                break;
            case 54:
                result = 17.0;
                break;
            case 10:
                result = 18.0;
                break;
            case 13:
                result = 19.0;
                break;
            case 16:
                result = 20.0;
                break;
            case 21:
                result = 21.0;
                break;
            case 22:
                result = 22.0;
                break;
            case 23:
                result = 23.0;
                break;
            case 24:
                result = 24.0;
                break;
            case 26:
                result = 27.0;
                break;
            case 27:
                result = 28.0;
                break;
            case 28:
                result = 29.0;
                break;
            case 29:
                result = 30.0;
                break;
            case 30:
                result = 31.0;
                break;
            case 31:
                result = 32.0;
                break;
            case 32:
                result = 33.0;
                break;
            case 33:
                result = 34.0;
                break;
            case 34:
                result = 35.0;
                break;
            case 35:
                result = 36.0;
                break;
            case 36:
                result = 37.0;
                break;
            case 38:
                result = 39.0;
                break;
            case 39:
                result = 40.0;
                break;
            case 43:
                result = 41.0;
                break;
            case 49:
                result = 42.0;
                break;
            case 48:
                result = 43.0;
                break;
            case 46:
                result = 44.0;
                break;
            case 41:
            {
                auto* detail = process->Detail();
                result = 45.0;
                if (detail) {
                    if (detail->category == 3) {
                        const unsigned index = detail->subcategory + 1u;
                        if (index < 8) {
                            result = g_procedureSubtypes[index];
                        }
                    } else if (detail->category >= 0 && detail->category < 4u) {
                        result = g_procedureTypes[detail->category];
                    }
                }
                break;
            }
            case 42:
                result = 46.0;
                break;
            case 40:
                result = 47.0;
                break;
            case 50:
                result = 49.0;
                break;
            case 51:
                result = 50.0;
                break;
            default:
                result = -1.0;
                break;
            }
        }
    }
    if (Script_tls_0x600) {
        g_procedureLog->Print(g_procedureFormat, result);
    }
    return true;
}
