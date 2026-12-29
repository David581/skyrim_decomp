// Source exposure: mixed (sibling sources; CrashLogger PDB names and layout; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layout and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_1_f4.cpp:158
// 0x810320 CombatBlackboard::~CombatBlackboard
// Adapted bodies: CombatBlackboard::~CombatBlackboard, from the cited line (CC0-1.0)
// CombatBlackboard::~CombatBlackboard, it, member, offset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "CombatBlackboard_810320.h"

// The table only knows where each value lies; its key knows how to destroy it.
CombatBlackboard::~CombatBlackboard()
{
    for (auto it = stack_offsets.begin(); it != stack_offsets.end(); ++it) {
        const CombatBlackboardKeyBase* member = nullptr;
        std::uint32_t                  offset = 0;
        stack_offsets.GetAt(it, member, offset);
        member->DestroyObject(stack.buffer + offset);
    }
    stack.Clear();
}
