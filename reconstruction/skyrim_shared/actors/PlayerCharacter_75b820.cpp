// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 Skyrim map names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled.
// 0x75b820 PlayerCharacter::SetAssumedIdentity
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "PlayerCharacter_75b820.h"

// Replace the assumed identity and call UpdateFactionsA if no previous identity was cleared.
void PlayerCharacter::SetAssumedIdentity(Actor* a_ref)
{
    const bool cleared = ClearAssumedIdentity(nullptr);
    if (a_ref) {
        assumedIdentity = a_ref;
        if (!cleared) {
            UpdateFactionsA(true);
        }
    }
}
