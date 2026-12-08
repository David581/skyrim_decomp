// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d0020 TESQuest::Function3d0020
// Adapted bodies: none
// PickState: GUESS(low); names not taken from a source
#include "TESQuest_3d0020.h"

// Objective state handed to the routine: the displayed variants map to 5, everything else to 4.
static std::uint32_t PickState(std::uint8_t a_current)
{
    if (a_current == 1 || a_current == 3 || a_current == 5) {
        return 5;
    }
    return 4;
}

void TESQuest::Function3d0020()
{
    for (BSSimpleList<BGSQuestObjective*>* link = &objectives; link && link->item; link = link->next) {
        BGSQuestObjective* objective = link->item;
        objective->Function39b500(PickState(objective->unk1F));
    }
}
