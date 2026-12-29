// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; through bscore/BSTArray_ce0a20.h, sibling game-code names and bodies and 2013 map names).
// Code origin: written from the pinned image listing; the array and its SetSize come from bscore/BSTArray_ce0a20.h, which names their sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8db5c0 CombatPathRequestHover::LoadGame
// CI hash: 0x8db5c0 ?LoadGame@CombatPathRequestHover@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none in this file; BSTArray::SetSize, from bscore/BSTArray_ce0a20.h, on main, is used through the include
// stream, goalCount, goal: GUESS(low)
#include "CombatPathRequestHover_8db5c0.h"

// Loads the pathing request, then the number of goals and each goal.
void CombatPathRequestHover::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    CombatPathRequestAdapter::LoadGame(a_buffer);
    PathingStreamLoadGame stream(a_buffer);
    const std::uint32_t   goalCount = a_buffer->LoadVariableSizedValue();
    unk08.SetSize(goalCount);
    for (std::uint32_t i = 0; i < goalCount; ++i) {
        BSPathingGoal& goal = unk08[i];
        goal.Read(stream);
    }
}
