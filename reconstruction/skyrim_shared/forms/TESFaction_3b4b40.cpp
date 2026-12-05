// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b4b40 TESFaction::SetPlayerEnemy
// Adapted bodies: none
#include "TESFaction_3b4b40.h"

void TESFaction::SetPlayerEnemy(bool enemy)
{
    if (enemy) {
        data.flags |= FACTION_DATA::kPlayerIsEnemy;
    } else {
        data.flags &= ~FACTION_DATA::kPlayerIsEnemy;
    }
    AddChange(ChangeFlags::kFactionFlags);
    if (enemy) {
        pcEnemyFlagTimeStamp = g_calendar21a05d0->GetGameDaysPassed() * kHoursPerDay;
        AddChange(ChangeFlags::kEnemyTimeStamp);
    }
    g_playerCharacter3230778->RefreshFactions69cf00(true);
}
