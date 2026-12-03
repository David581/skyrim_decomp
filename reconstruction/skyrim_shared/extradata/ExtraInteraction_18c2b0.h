// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraInteraction, BSExtraData, RefrInteraction, SyncQueueObj, TESObjectREFR: EXE_RTTI
// interaction, actor, targetRefr, synced, pad19, pad1A, pad1C, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle: GUESS(low); the handle type name NG uses, written here as a small class
// ExtraInteraction::IsTargetOf, TESObjectREFR::GetRefHandle, ObjectRefHandle::ObjectRefHandle, ObjectRefHandle::native, SyncQueueObj::unk08, a_ref, a_other, target: GUESS(low)
#pragma once

#include <cstdint>

class ObjectRefHandle
{
public:
    ObjectRefHandle();

    bool operator==(const ObjectRefHandle& a_other) const { return native == a_other.native; }

    std::uint32_t native;  // 0
};

using ActorHandle = ObjectRefHandle;

class TESObjectREFR
{
public:
    // Returns this reference's handle, creating one if it has none.
    ObjectRefHandle GetRefHandle();
};

class SyncQueueObj
{
public:
    virtual ~SyncQueueObj();

    std::uint64_t unk08;  // 08
};

class RefrInteraction : public SyncQueueObj
{
public:
    ActorHandle     actor;       // 10
    ObjectRefHandle targetRefr;  // 14
    bool            synced;      // 18
    std::uint8_t    pad19;       // 19
    std::uint16_t   pad1A;       // 1A
    std::uint32_t   pad1C;       // 1C
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;  // 08
};

class ExtraInteraction : public BSExtraData
{
public:
    // Whether a_ref is the target of the interaction this data holds.
    bool IsTargetOf(TESObjectREFR* a_ref) const;  // compared: 0x18c2b0

    RefrInteraction* interaction;  // 10
};
