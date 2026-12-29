// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142494390.cpp:81
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11c0890 TrianglePathWaterAndLedgeSplitter::~TrianglePathWaterAndLedgeSplitter
// CI hash: 0x11c0890 ??1TrianglePathWaterAndLedgeSplitter@@UEAA@XZ
// Adapted bodies: TrianglePathWaterAndLedgeSplitter::~TrianglePathWaterAndLedgeSplitter, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142494390.cpp (CC0-1.0).
#include "TrianglePathWaterAndLedgeSplitter_11c0890.h"

// Destroys the generators and the validators the splitter made and returns their memory to the scratch heap.
TrianglePathWaterAndLedgeSplitter::~TrianglePathWaterAndLedgeSplitter()
{
    for (std::uint32_t i = 0; i < ScrapAllocatedGenerators.size; ++i) {
        ElementAt(ScrapAllocatedGenerators, i)->~IPathingNodeGenerator();
        MemoryManagerInstance().GetThreadScrapHeap(0)->Deallocate(ElementAt(ScrapAllocatedGenerators, i));
    }
    for (std::uint32_t i = 0; i < ScrapAllocatedValidators.size; ++i) {
        ElementAt(ScrapAllocatedValidators, i)->~ISmoothingRayValidator();
        MemoryManagerInstance().GetThreadScrapHeap(0)->Deallocate(ElementAt(ScrapAllocatedValidators, i));
    }
}
