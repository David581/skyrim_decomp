// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none known. The origin check reports the NiPointer destructor as similar to the sibling bodies cited below (CC0-1.0); it was written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, BSHandleRefObject, NiRefObject: EXE_RTTI
// NiPointer, DeleteThis, DecRefCount, kRefCountMask, DoorTeleportData, linkedDoor, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::Function285360, TESObjectREFR::Function301030, RefFromHandle285360, TESBaseFormStandIn285360, LookupRefByHandle17ed00, refCount, gap0C, held, unk*, Slot*: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    // 01
    virtual void DeleteThis();

    // 08
    volatile long refCount;
    std::uint32_t gap0C;
};

class BSHandleRefObject : public NiRefObject
{
public:
    enum : std::uint32_t
    {
        kRefCountMask = 0x3FF
    };

    void DecRefCount()
    {
        // the low bits count owners; the handle bits above them are left alone
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
};

template <class T>
class NiPointer
{
public:
    NiPointer() : held(nullptr) {}

    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* get() const { return held; }
    explicit operator bool() const { return held != nullptr; }

private:
    T* held;
};

struct ObjectRefHandle
{
    std::uint32_t handle;
};

struct DoorTeleportData
{
    // 00
    ObjectRefHandle linkedDoor;
};

class TESObjectREFR;
class RefFromHandle285360;

// Resolves a handle to a counted reference; the output stays empty for a stale handle.
bool LookupRefByHandle17ed00(const ObjectRefHandle& handle, NiPointer<TESObjectREFR>& found);

class TESBaseFormStandIn285360
{
public:
    virtual ~TESBaseFormStandIn285360();

    // 08
    std::uint8_t unk08[0x18];
};

// A counted reference resolved from a handle when it is made.
class RefFromHandle285360 : public NiPointer<TESObjectREFR>
{
public:
    explicit RefFromHandle285360(ObjectRefHandle handle) { LookupRefByHandle17ed00(handle, *this); }
};

class TESObjectREFR : public TESBaseFormStandIn285360, public BSHandleRefObject
{
public:
    DoorTeleportData* GetTeleportData() const;

    // Refreshes this reference's state; called for a door and for the door it leads to.
    void Function301030();

    static void Function285360(TESObjectREFR* door);
};
