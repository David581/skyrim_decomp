// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation code and sibling symbol names through AutoMemContext.h and MemoryManager.h).
// Code origin: written from the pinned image listing, after the merged twin 0x245c40 (reconstruction/unmapped/support/FreeFunction_245c40.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e7110 Function1e7110
// CI hash: 0x1e7110 ?Function1e7110@@YAX_K@Z
// Adapted bodies: the compared body, from its twin 0x245c40 (reconstruction/unmapped/support/FreeFunction_245c40.cpp)
#include "FreeFunction_1e7110.h"

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// Frees the shared block under the forms' memory context and forgets it.
void Function1e7110(std::uint64_t)
{
    constexpr std::uint32_t kFormContext = 0x65;

    AutoMemContext context(kFormContext);
    void* const    block = block1e7110;
    MemoryManager::Instance().Deallocate(block, false);
    block1e7110 = nullptr;
}
