// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e3de0 TESObjectREFR::SetDelete
// Adapted bodies: none
#include "TESObjectREFR_2e3de0.h"

void TESObjectREFR::SetDelete(bool deleted)
{
    if (deleted && g_dataHandler2e3de0 && !TESBitTest2e3de0(formFlags, kPersistentBit) &&
        !g_dataHandler2e3de0->IsBlocked1c2280() && g_dataHandler2e3de0->IsFormIDCreated(formID) &&
        !TESBitTest2e3de0(formFlags, kTemporaryBit) &&
        !TESBitTest2e3de0(g_gameState2e3de0->stateFlags, GameState2e3de0::kShutdownBit)) {
        g_gameState2e3de0->NoteDeletedReference616ee0(this);
    }
    TESForm::SetDelete(deleted);
}
