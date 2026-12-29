// Source exposure: mixed (community declarations; the pinned image listing; bscore/MemoryManager.h and bscore/BSScrapArray.h, labelled there; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; operator new is adapted from a merged unit; names as labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operatornew (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: operator new, from the merged skyrim/ai/TESPackage_497810.h
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSScrapArray.h, labelled there. MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// Function5fec90, Request5fec90, Payload5fec90, Callback5fec90, g_requests3211b00, owner, payload, callback, context, unk58, a_size, the parameters and the locals: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "bscore/BSScrapArray.h"
#include "bscore/MemoryManager.h"

// Requests live on the game heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// guess: what a request shares with the code that makes it; the contents are not known
struct Payload5fec90
{
    std::uint64_t unk00;  // 00
};

// guess: what is called for a request; the real parameters are not known
using Callback5fec90 = std::function<void()>;

// guess: something asked for that is worked off later
class Request5fec90
{
public:
    Request5fec90(void* a_owner, std::shared_ptr<Payload5fec90> a_payload, Callback5fec90 a_callback, void* a_context);  // callee at 0x5ff1b0

    void*                          owner;        // 00
    std::shared_ptr<Payload5fec90> payload;      // 08
    Callback5fec90                 callback;     // 18
    std::uint8_t                   unk58[0x60];  // 58
};
static_assert(offsetof(Request5fec90, callback) == 0x18, "Request5fec90::callback offset");
static_assert(sizeof(Request5fec90) == 0xB8, "Request5fec90 size");

extern BSTArray<Request5fec90*> g_requests3211b00;  // external: 0x3211b00

void Function5fec90(void* a_owner, std::shared_ptr<Payload5fec90> a_payload, Callback5fec90 a_callback, void* a_context);  // compared: 0x5fec90
