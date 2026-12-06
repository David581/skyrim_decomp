// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x6e9b70 AIProcess::AddToProcedureIndexRunning
// Adapted bodies: none
#include "AIProcess_6e9b70.h"

void AIProcess::AddToProcedureIndexRunning(Actor* owner, std::int32_t steps)
{
    TESPackage* running = GetPackageThatIsRunning();
    if (middleHigh) {
        Function7035c0(false);
    }
    if (GetRunOncePackage()) {
        AddToRunOnceProcedureIndex(steps);
    } else {
        AddToCurrentProcedureIndex(steps);
    }
    if (GetProcedureIndexRunning() < 0) {
        SetProcedureIndexRunning(0);
    }
    if (running) {
        const std::int32_t count = TESPackage::GetProcedureCount779d70(running->procedureType);
        if (GetProcedureIndexRunning() >= count) {
            SetProcedureIndexRunning(count - 1);
        }
        const std::int32_t packageType = running->procedureType;
        if (g_packageProcedures20b7dc0[packageType][GetProcedureIndexRunning()] == kProcedure36) {
            if (running->Function4973d0()) {
                owner->SetCurrentSceneActionComplete(1);
            }
            if (!(lowProcessFlags & kProcedure36Handled) && !running->IsInterruptPackage()) {
                Function6fd710(owner, running);
                lowProcessFlags |= kProcedure36Handled;
            }
        }
    }
}
