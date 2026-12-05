// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x991250 UISaveLoadManager::OnDeleteSave
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "UISaveLoadManager_991250.h"

void UISaveLoadManager::OnDeleteSave(void*, const FxDelegateArgs& callArgs)
{
    UISaveLoadManager* const manager = g_uiSaveLoadManager31e0140;
    const std::uint32_t row = static_cast<std::uint32_t>(callArgs._args[0].GetNumber());
    if (row < g_saveLoadManager3223e60->GetSaveFileEntries()->_size) {
        const std::uint32_t count = g_saveLoadManager3223e60->GetSaveFileEntries()->_size;
        BGSSaveLoadFileEntry* const entry = g_saveLoadManager3223e60->GetSaveFileEntries()->_data[count - row - 1];
        if (entry) {
            entry->DeleteFiles();
            if (manager->unk61) {
                --manager->listedEntryCount;
            }
        }
    }
}
