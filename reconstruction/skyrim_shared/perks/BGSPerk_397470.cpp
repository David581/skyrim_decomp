// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x397470 BGSPerk::GetIsPlayable
// Adapted bodies: none
#include "BGSPerk_397470.h"

namespace
{
    constexpr std::uint16_t kGetIsSex = 70;
}

// For a playable perk, evaluates the sex condition items for the player in order, stopping at the first that fails.
// It returns nothing (observed), so the PDB name is kept but the signature is void.
void BGSPerk::GetIsPlayable()
{
    bool result = playableFlag;
    if (result) {
        TESConditionItem* item = perkConditions;
        do {
            if (!item) {
                return;
            }
            if (item->function == kGetIsSex) {
                result = item->Function4a7ae0(PlayerCharacter::singleton, false);
            }
            item = item->next;
        } while (result);
    }
}
