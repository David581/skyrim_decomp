// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; Fallout 4, Fallout 3 and New Vegas sibling names and code, through the included headers; sibling game-code names and bodies, 2013 map names and CrashLogger PDB names, through the included headers).
// Code origin: written from the pinned image listing; the class follows the merged CombatBehaviorAcquireItem.h, and the array and its SetSize come from bscore/BSTArray_ce0a20.h, which names their sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x876fc0 CombatBehaviorFindWeapon::LoadGame
// CI hash: 0x876fc0 ?LoadGame@CombatBehaviorFindWeapon@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none in this unit; BSTArray::SetSize, from bscore/BSTArray_ce0a20.h, is used through the include
#include "CombatBehaviorFindWeapon_876fc0.h"

// Reads the number of weapons, each weapon and the object the behavior shares.
void CombatBehaviorFindWeapon::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    const std::uint32_t choiceCount = a_buffer->LoadPackedSize();
    // NOTE: original does not check whether the list could grow before it fills the entries.
    choices.SetSize(choiceCount);
    for (std::uint32_t i = 0; i < choiceCount; ++i) {
        WeaponChoice87a240& choice = choices[i];
        choice.item00.LoadGame(a_buffer);
        choice.item18.LoadGame(a_buffer);
        a_buffer->LoadValue(choice.unk30);
    }
    pathing = a_buffer->LoadObject();
}
