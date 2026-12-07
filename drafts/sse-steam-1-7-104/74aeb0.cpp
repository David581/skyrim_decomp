// Near miss: 40.09% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x74aeb0 PlayerCharacter::RemoveQuestObjectives74aeb0
// Adapted bodies: none known. ObjectiveList74aeb0::begin, end, clear and erase follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:489 (BSTArray::begin), include/RE/B/BSTArray.h:493 (BSTArray::end), include/RE/B/BSTArray.h:518 (BSTArray::clear), include/RE/B/BSTArray.h:525 (BSTArray::erase) (MIT); those bodies were not opened.
#include "include/74aeb0/PlayerCharacter_74aeb0.h"

void PlayerCharacter::RemoveQuestObjectives74aeb0(TESQuest* quest)
{
    for (BGSInstancedQuestObjective* instance = objectives.begin(); instance != objectives.end();) {
        if (instance->objective->ownerQuest == quest) {
            instance = objectives.erase(instance);
        } else {
            ++instance;
        }
    }
}
