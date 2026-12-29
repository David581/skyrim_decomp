// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x814b50 CombatCoverLocation::SaveGame
// CI hash: 0x814b50 ?SaveGame@CombatCoverLocation@@QEBAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: CombatCoverLocation::SaveGame from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_b_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_b_o2.cpp:1081
#include "CombatCoverLocation_814b50.h"

// Writes the cover location: its navmesh edge, the actor in cover, the three positions and the offsets.
void CombatCoverLocation::SaveGame(BGSSaveGameBuffer* a_saveGameBuffer) const
{
    CombatObject::SaveGame(a_saveGameBuffer);
    coverEdge.SaveGame(a_saveGameBuffer);
    a_saveGameBuffer->SaveActorReference(GetActorHandle(), 0);
    a_saveGameBuffer->SaveValue<NiPoint3, float>(coverLocation);
    a_saveGameBuffer->SaveValue<NiPoint3, float>(attackLocation);
    a_saveGameBuffer->SaveValue<NiPoint3, float>(threatLocation);
    a_saveGameBuffer->SaveValue(stance);
    a_saveGameBuffer->SaveValue(coverOffset);
    a_saveGameBuffer->SaveValue(attackOffset);
}
