// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x8c8990 CombatBehaviorSearchInvestigateDoor::SaveGame
// 0x8d0740 CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchInvestigateDoor>::SaveGame
// Adapted bodies: none
#include "CombatBehaviorSearchInvestigateDoor_8c8990.h"

// Writes the object, the timer, then the door.
void CombatBehaviorSearchInvestigateDoor::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    SaveObject854fa0(a_buffer, unk00);
    timer.SaveGame(a_buffer);
    const ObjectRefHandle handle(door);
    RefrPointer17ebe0     refr(handle);
    a_buffer->SaveForm(refr.get(), 0);
}

// Saves the data of the running node.
template <>
void CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchInvestigateDoor>::SaveGame(CombatBehaviorThread* a_thread, BGSSaveGameBuffer* a_buffer)
{
    GetObject(a_thread).SaveGame(a_buffer);
}
