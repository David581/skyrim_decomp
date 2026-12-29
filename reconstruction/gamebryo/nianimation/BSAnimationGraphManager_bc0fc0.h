// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through Character_3b9a20.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimationGraphManager: EXE_RTTI
// BSAnimationGraphChannel, BSTSmartPointer, BSAnimationGraphManager::boundChannels: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the class owns the function is a guess from the member at 10
// BSAnimationGraphManager::Functionbc0fc0, Functionbc2bb0, ChannelArray_bc0fc0, ChannelArray_bc0fc0::AppendTo, ChannelRef_bc0fc0, refCount, items, room, used, a_arg1, a_channels, a_out: GUESS(low)
// Adapted bodies: none. ChannelRef_bc0fc0::~ChannelRef_bc0fc0 does what BSTSmartPointer::TryDetach does in CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT); it was written from the pinned image listing.
// BSAnimationGraphManager::unk00, BSAnimationGraphManager::unk08: GUESS(low); not used here, the types are guesses
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/actors/Character_3b9a20.h"

// A channel that several owners share; the last one deletes it.
class BSAnimationGraphChannel
{
public:
    virtual ~BSAnimationGraphChannel();  // 00

    long refCount;  // 08
};
static_assert(offsetof(BSAnimationGraphChannel, refCount) == 0x8, "refCount offset");

// One shared hold on a channel: a view of BSTSmartPointer, which other headers define with more members.
struct ChannelRef_bc0fc0
{
    // Drops the hold and deletes the channel if it was the last one.
    ~ChannelRef_bc0fc0()
    {
        // Reference counts are shared between engine threads.
        BSAnimationGraphChannel* const held = channel;
        // Dropping the last hold deletes the channel.
        if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
            delete held;
        }
    }

    BSAnimationGraphChannel* channel;  // 00
};
static_assert(sizeof(ChannelRef_bc0fc0) == 0x8, "ChannelRef_bc0fc0 size");

// A heap array of channel holds.
struct ChannelArray_bc0fc0
{
    void AppendTo(BSScrapArray<ChannelRef_bc0fc0>& a_out) const;  // callee at 0xbc1ef0

    ChannelRef_bc0fc0* items;  // 00
    std::uint64_t      room;   // 08
    std::uint32_t      used;   // 10
};
static_assert(sizeof(ChannelArray_bc0fc0) == 0x18, "ChannelArray_bc0fc0 size");

class BSAnimationGraphManager
{
public:
    // Hands the manager's own channels and the given ones on as one list.
    bool Functionbc0fc0(void* a_arg1, const ChannelArray_bc0fc0& a_channels);  // compared: 0xbc0fc0

    bool Functionbc2bb0(void* a_arg1, const BSScrapArray<ChannelRef_bc0fc0>& a_channels);  // callee at 0xbc2bb0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    ChannelArray_bc0fc0 boundChannels;  // 10
};
static_assert(offsetof(BSAnimationGraphManager, boundChannels) == 0x10, "boundChannels offset");
