// Source exposure: mixed (the pinned image listing; community headers; the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1d2fc0 BGSDestructibleObjectForm::AllocateStages
// CI hash: 0x1d2fc0 ?AllocateStages@BGSDestructibleObjectForm@@QEAAPEAPEAUDestructibleObjectStage@@E@Z
// Adapted bodies: BGSDestructibleObjectForm::AllocateStages, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140139e60.cpp:45 (CC0-1.0)
#include "BGSDestructibleObjectForm_1d2fc0.h"

// operator new[]: GUESS(low); the pointer array comes from the game heap
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Makes the given number of empty damage stages and returns the array of pointers to them, or null for none.
DestructibleObjectStage** BGSDestructibleObjectForm::AllocateStages(std::uint8_t a_count)
{
    if (a_count == 0) {
        return nullptr;
    }

    DestructibleObjectStage** stages = new DestructibleObjectStage*[a_count];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        stages[i] = new DestructibleObjectStage;
    }
    return stages;
}
