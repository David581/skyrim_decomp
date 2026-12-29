// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x53bfc0 BGSStoryTeller::Function53bfc0
// CI hash: 0x53bfc0 ?Function53bfc0@BGSStoryTeller@@QEAAXIPEAX@Z
// Adapted bodies: none
#include "BGSStoryTeller_53bfc0.h"

// Asks every waiting quest for its fitting branches.
void BGSStoryTeller::Function53bfc0(std::uint32_t a_branchKind, void* a_target)
{
    AutoMemContext context(kDialogueMemoryContext);
    auto           collect = [=](TESQuest* a_quest) { a_quest->Function53bfc0(a_branchKind, a_target); };
    ForEach(infoClearQuests, collect);
}
