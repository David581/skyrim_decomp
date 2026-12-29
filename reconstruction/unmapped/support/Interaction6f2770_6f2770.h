// Source exposure: mixed (pinned image listing, merged callback and locking headers, their community declarations, Fallout 4 sibling similarity reported after drafting with no upstream file opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b4f050.cpp:17 resembles operator new (found by the origin check after drafting, not opened while drafting, nothing was adapted from it, CC0-1.0).
// BSSpinLockGuard, BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as labelled in bscore/BSSpinLockGuard_9c2260.h
// BSFixedStringCI, InstantInteractionCallback: EXE_RTTI STANDIN; as labelled in skyrim_shared/actors/InstantInteractionCallback_71a730.h
// InstantInteractionCallback::InstantInteractionCallback: CRASHLOGGER_PDB(59818@2026.10.24); from the callback header
// Actor: GUESS(low) STANDIN; from the callback header
// Interaction6f2770, InteractionHeap6f2770, InteractionState6f2770, InteractionResult6f2770, InteractionAction6f2770, InteractionCallback6f2770: GUESS(low) STANDIN
// Start, Queue, Assign, StartHeap, Allocate, Length, g_interactionHeap*, next, actor, action, state, callback, guard, lock, eventName, result, handle, active, started, bytes, Unk_*, Prepare, unk*: GUESS(low)
#pragma once

#include "../../bscore/BSSpinLockGuard_9c2260.h"
#include "../../skyrim_shared/actors/InstantInteractionCallback_71a730.h"

struct InteractionHeap6f2770
{
    void StartHeap(unsigned*);                   // callee at 0xcde810
    void* Allocate(std::size_t, unsigned, bool); // callee at 0xcde250
};

extern InteractionHeap6f2770 g_interactionHeap;   // data at 0x369a810
extern unsigned g_interactionHeapState;           // data at 0x369ac98

// Initialize the engine heap if needed and allocate the interaction callback.
inline void* operator new(std::size_t bytes)
{
    if (g_interactionHeapState != 2) {
        g_interactionHeap.StartHeap(&g_interactionHeapState);
    }
    return g_interactionHeap.Allocate(bytes, 0, false);
}

struct InteractionCallback6f2770
{
    InteractionCallback6f2770& Assign(InstantInteractionCallback*);  // callee at 0x71cb30
    InstantInteractionCallback* active;
};

struct InteractionResult6f2770
{
    std::uint8_t unk00[0x80];
    std::uint64_t handle;
};

struct InteractionState6f2770
{
    std::uint8_t unk00[0x1B8];
    InteractionResult6f2770* result;
    std::uint8_t unk1C0[0x28];
    BSSpinLock lock;
    std::uint8_t unk1F0[0x40];
    InteractionCallback6f2770 callback;
};
static_assert(offsetof(InteractionState6f2770, callback) == 0x230, "interaction callback offset");

struct InteractionAction6f2770
{
    virtual ~InteractionAction6f2770();  // 00
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Prepare();              // 05

    std::uint8_t unk08[0x20];
    BSFixedStringCI eventName;
    std::uint8_t unk30[0x28];
    unsigned state;
};

unsigned Length(const BSFixedStringCI&);  // callee at 0xeb1380
std::uint64_t Queue(const BSFixedStringCI&, Actor*, int, int, InstantInteractionCallback*, BSSpinLock*, bool);  // callee at 0x7da170

struct Interaction6f2770
{
    bool Start(Actor* actor, InteractionAction6f2770* action);
    std::uint8_t unk00[8];
    InteractionState6f2770* state;
};
