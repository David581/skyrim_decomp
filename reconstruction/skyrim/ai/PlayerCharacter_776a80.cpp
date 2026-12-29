// Source exposure: mixed (the pinned image listing; through the included header, community declarations and the names labelled there).
// Code origin: original reconstruction from the pinned image listing; the player, the handle array and the combat manager come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x776a80 PlayerCharacter_776a80::UpdateEnemyHandles
// CI hash: 0x776a80 ?UpdateEnemyHandles@PlayerCharacter_776a80@@QEAAXXZ
// Adapted bodies: none
#include "PlayerCharacter_776a80.h"

// Fills the list of handles anew with the enemies of the player.
void PlayerCharacter_776a80::UpdateEnemyHandles()
{
    unk9E8.Clear();
    ActorHandleCollector collector;
    collector.handles = &unk9E8;
    g_combatManager3254a78->ForEachPlayerEnemy(collector);
}
