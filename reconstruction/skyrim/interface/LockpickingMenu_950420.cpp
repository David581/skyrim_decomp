// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json (fast floating point: the comparisons of floats carry no test for unordered values)
// 0x950420 LockpickingMenu::CheckForLockpickingCrime
// CI hash: 0x950420 ?CheckForLockpickingCrime@LockpickingMenu@@QEAA_NXZ
// Adapted bodies: LockpickingMenu::CheckForLockpickingCrime, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_e_o2.cpp:147 (CC0-1.0)
#include "LockpickingMenu_950420.h"

// Reports the player when somebody sees them pick a lock that has an owner; a perk can lower the chance.
bool LockpickingMenu::CheckForLockpickingCrime()
{
    if (g_lockReference3257ff0->GetOwner()) {
        TESForm* const owner = g_lockReference3257ff0->GetOwner();
        std::uint32_t  lineOfSightCount = 1;
        if (owner && g_processLists219e570->RequestHighestDetectionLevelAgainstActor(g_player3230778, lineOfSightCount) > 0) {
            float chance = 1.0f;
            BGSEntryPoint::HandleEntryPoint(BGSEntryPoint::kLockpickingCrimeChance, g_player3230778, g_lockReference3257ff0, &chance);
            if (BSRandom::Get()->Float0To1() < chance) {
                if (g_player3230778->prison && g_player3230778->prison->count > 0) {
                    g_player3230778->SetEscaping(true, false);
                } else {
                    g_player3230778->TrespassAlarm(g_lockReference3257ff0, owner, -1);
                }
                crimeDetected = true;
            }
        }
    }
    return crimeDetected;
}
