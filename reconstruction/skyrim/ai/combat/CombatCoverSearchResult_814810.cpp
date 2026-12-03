// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x814810 CombatCoverSearchResult::SaveGame
// Adapted bodies: none
#include "CombatCoverSearchResult_814810.h"

void CombatCoverSearchResult::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveCombatObject(unk10);
    a_buffer->SaveCombatObject(unk18);
}
