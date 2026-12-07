// Near miss: 52.11% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e0a40 TESObjectREFR::CheckSaveGame
// Adapted bodies: none
#include "include/2e0a40/TESObjectREFR_2e0a40.h"

bool TESObjectREFR::CheckSaveGame(BGSSaveFormBuffer* buffer)
{
    bool save = TESForm::CheckSaveGame(buffer);
    if (TESBitTest2e0a40(buffer->changeWord, 28) && !*extraList.GetAnimationEntry16fe90()) {
        const bool keepAnimation = Get3D2() &&
            (!TESBitTest2e0a40(g_saveContext2e0a40->stateFlags, SaveContext2e0a40::kSavingStateBit) ?
                    ShouldSaveAnimationOnUnloading() :
                    ShouldSaveAnimationOnSaving());
        if (!keepAnimation) {
            buffer->changeWord &= ~kAnimationChanged;
        }
    }
    if ((buffer->changeWord & (kInventoryChanged | kLeveledInventoryChanged)) && !GetContainerChanges()) {
        buffer->changeWord &= ~(kInventoryChanged | kLeveledInventoryChanged);
    }
    if (TESBitTest2e0a40(inGameFormFlags, 7)) {
        save = false;
    }
    return save;
}
