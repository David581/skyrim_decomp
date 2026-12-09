// Near miss: 93.08% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9914d0 UISaveLoadManager::ApplySlotChoice
// Adapted bodies: none
#include "include/9914d0/UISaveLoadManager_9914d0.h"

void UISaveLoadManager::ApplySlotChoice(const FxDelegateArgs& slotArgument)
{
    BGSSaveLoadManager* const saves = g_saveLoadManager3223e60;
    saves->Refresh6245d0(saves->gapD0);
    g_uiSaveLoadManager31e0140->pendingEntry = nullptr;
    const double slot = slotArgument.argsArray[1].GetNumber();
    UISaveLoadManager* const manager = g_uiSaveLoadManager31e0140;
    manager->listValue.Clear5759c0();
    manager->slotIndex = static_cast<std::int8_t>(slot);
    if (BSWin32SaveDataSystemUtility::GetActive159a8d0()->IsReady159aca0()) {
        g_uiSaveLoadManager31e0140->request.Post116ec00(0, 3);
    }
}
