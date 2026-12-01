// Source exposure: mixed (pinned image listing; CrashLogger PDB layout; community headers).
// Code origin: original, from the pinned image listing; layout from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b4f50 TESFaction::Function3b4f50
// Adapted bodies: none
#include "TESFaction_3b4f50.h"

// Returns the reaction code of a_form from the TESReactionForm base; the owner is TESFaction
// because the this adjustment is the upcast from TESFaction to that base at 0x30.
std::int32_t TESFaction::Function3b4f50(TESForm* a_form)
{
    return TESReactionForm::GetReaction(a_form);
}
