// Source exposure: mixed (pinned image listing; CrashLogger PDB layout; community headers).
// Code origin: original, from the pinned image listing; layout from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b4f90 TESFaction::Function3b4f90
// Adapted bodies: none
#include "TESFaction_3b4f90.h"

// Runs the reaction base's update at offset 0x30, then records change flag 4 through the form's AddChange slot.
bool TESFaction::Function3b4f90()
{
    TESReactionForm::Function1f03b0();
    return AddChange(4);
}
