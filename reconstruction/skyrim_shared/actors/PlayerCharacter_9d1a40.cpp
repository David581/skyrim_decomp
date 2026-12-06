// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x9d1a40 PlayerCharacter::CanRegisterForLOS9d1a40
// Adapted bodies: none
#include "PlayerCharacter_9d1a40.h"

bool PlayerCharacter::CanRegisterForLOS9d1a40(Actor* viewer, TESObjectREFR* watched, LOSScriptVM9d1a40* vm, std::uint32_t stackID)
{
    bool result = false;
    if (viewer) {
        if (watched) {
            result = viewer == g_player31df300 || watched->AsActor();
            if (!result) {
                vm->ReportScriptError(kNotActorMessage9d1a40, stackID, kErrorSeverity);
            }
        } else {
            vm->ReportScriptError(kNoTargetMessage9d1a40, stackID, kErrorSeverity);
        }
    } else {
        vm->ReportScriptError(kNoViewerMessage9d1a40, stackID, kErrorSeverity);
    }
    return result;
}
