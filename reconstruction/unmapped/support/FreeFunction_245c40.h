// Source exposure: mixed (community headers; the listing of the pinned image; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names; CommonLibSSE-NG declarations).
// Code origin: original; the body read from the listing, the context guard as in the matched AutoMemContext users
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, MemoryManager::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::Instance: SYMBOLS(fo4-pdb)
// FreeInContext, a_memory, kFreeContext, ID: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

// guess: the allocation context these frees run under
constexpr std::uint32_t kFreeContext = 12;

template <std::uint32_t ID>
void FreeInContext(void* a_memory);

// Frees a block from the general heap with the thread's allocation context switched for the call.
// guess: the image holds 22 copies of this free, each called from its own family of functions, so it
// is written as a template; the argument is only a stand-in for whatever told the copies apart.
template <std::uint32_t ID>
void FreeInContext(void* a_memory)
{
    AutoMemContext context(kFreeContext);
    MemoryManager::Instance().Deallocate(a_memory, false);
}
