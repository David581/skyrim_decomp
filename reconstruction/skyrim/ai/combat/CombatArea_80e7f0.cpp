// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80e7f0 CombatArea::LoadGame
// Adapted bodies: none
#include "CombatArea_80e7f0.h"

void CombatArea::LoadGame(BGSLoadGameBuffer* saveBuffer)
{
    CombatObject::LoadGame(saveBuffer);
    unk10 = nullptr;
    areaForm = saveBuffer->ReadForm();
    saveBuffer->LoadValue(unk28);
    saveBuffer->LoadValue(unk2C);
    saveBuffer->LoadValue(unk2D);
    unk20.LoadGame(saveBuffer);
}
