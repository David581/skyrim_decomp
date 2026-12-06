// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x74ac80 PlayerCharacter::HasShownObjective74ac80
// Adapted bodies: none.
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:489 and include/RE/B/BSTArray.h:493 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "PlayerCharacter_74ac80.h"

bool PlayerCharacter::HasShownObjective74ac80()
{
    bool result = false;
    for (BGSInstancedQuestObjective* instance = objectives.begin(); instance != objectives.end(); ++instance) {
        if (instance->OwningQuest()->IsActive() &&
            (instance->OwningQuest()->questType != TESQuest::kMiscQuestType ||
             (g_flag3258d90 && instance->state == BGSInstancedQuestObjective::kDisplayedState))) {
            result = true;
        }
    }
    return result;
}
