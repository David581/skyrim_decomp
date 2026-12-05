// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x990d80 UISaveLoadManager::SetEntryList
// Adapted bodies: none
#include "UISaveLoadManager_990d80.h"

void UISaveLoadManager::SetEntryList(const FxDelegateArgs& callArgs)
{
    UISaveLoadManager* manager = g_uiSaveLoadManager31e0140;
    const double batch = callArgs.argList[1].value.number;
    manager->unk30 = callArgs.argList[0];
    manager->batchSize = static_cast<std::uint8_t>(batch);
    Function116ec00(g_uiSaveLoadManager31e0140->menuName, nullptr, 5);
}
