// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x473c10 BGSProcedureGuardExecState::SaveGame
// Adapted bodies: none
#include "BGSProcedureGuardExecState_473c10.h"

// A presence flag, then the nested state's type and its own data.
void BGSProcedureGuardExecState::SaveGame(BGSSaveGameBuffer& saveBuffer)
{
    bool hasNested = nestedState != nullptr;
    saveBuffer.SaveDataEndian(&hasNested, sizeof(hasNested), sizeof(hasNested), 0);
    if (hasNested) {
        saveBuffer.SaveTypeKey(*nestedState->GetTypeKey(), false);
        nestedState->SaveGame(saveBuffer);
    }
}
