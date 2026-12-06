// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESTrapListener, BSHandleRefObject, ExtraDataList, BGSPrimitive: EXE_RTTI
// ExtraDataList::GetPrimitive: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::extraList, RefHandle, QRefCount, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2e99f0, TESObjectREFR::GetTrapListener, TESObjectREFR::HandleOf, TrapTarget2e99f0, TESTrapListener::RemoveTarget3f76c0, TESTrapListener::AddTarget407bc0, TESTrapListener::FindTarget, ObjectRefHandle, MakeRefHandle17e640, g_nullHandle219e55c, refCount, targets, next, handle, value, raw, unk*: GUESS(low)
#pragma once

#include <cstdint>

// A reference handle: an index into the handle table plus an age.
using RefHandle = std::uint32_t;

// The handle wrapped as a value the listener stores.
class ObjectRefHandle
{
public:
    ObjectRefHandle(RefHandle raw) : value(raw) {}

    // 00
    RefHandle value;
};

// The handle value that names no reference.
extern RefHandle g_nullHandle219e55c;

class BGSPrimitive;

class ExtraDataList
{
public:
    BGSPrimitive* GetPrimitive() const;
};

// One reference a trap watches; kept in a singly linked list.
class TrapTarget2e99f0
{
public:
    virtual ~TrapTarget2e99f0();

    // 08
    std::uint64_t unk08;
    // 10
    TrapTarget2e99f0* next;
    // 18
    std::uint64_t unk18;
    // 20
    RefHandle handle;
};

class TESTrapListener
{
public:
    virtual ~TESTrapListener();

    TrapTarget2e99f0* FindTarget(RefHandle wanted) const
    {
        TrapTarget2e99f0* target = targets;
        while (target && target->handle != wanted) {
            target = target->next;
        }
        return target;
    }

    // Unlinks the target and deletes it; a null target is ignored.
    void RemoveTarget3f76c0(TrapTarget2e99f0* target);
    // Starts watching the reference behind the handle.
    void AddTarget407bc0(const ObjectRefHandle& watched);

    // 08
    TrapTarget2e99f0* targets;
};

class TESObjectREFR;

// Fills the handle for the reference, making one when it has none yet.
void MakeRefHandle17e640(RefHandle& made, TESObjectREFR* ref);

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    std::uint32_t QRefCount() const { return refCount & 0x3FF; }

    static RefHandle HandleOf(TESObjectREFR* ref)
    {
        RefHandle made;
        if (ref && ref->QRefCount() == 0) {
            made = g_nullHandle219e55c;
        } else {
            MakeRefHandle17e640(made, ref);
        }
        return made;
    }

    // The trap listener of the reference's cell world, or null.
    static TESTrapListener* GetTrapListener(TESObjectREFR* ref);

    // Re-registers the reference with its trap listener when it carries a primitive.
    void Function2e99f0();

    // 08
    std::uint8_t unk08[0x20];
    // 28
    std::uint32_t refCount;
    // 2C
    std::uint8_t unk2C[0x44];
    // 70
    ExtraDataList extraList;
};
