// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, HighProcessData, TESObjectREFR, TESForm, TESBoundObject, NiRefObject, BSHandleRefObject: EXE_RTTI
// TESObjectREFR::Activate: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, DeleteThis, DecRefCount, lastExtDoorActivated, doorActivated: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::ActivateLastExteriorDoor6f6e40, LookupRefByHandle17ebe0, ObjectRefHandle, HandleRefPointer6f6e40, g_activatorSkip31df300, nativeHandle, handleCount, kCountMask, pointee, activator, choice, object, quantity, defaultOnly, handle, found, door, activated, gap08, gap000, gapDC, gap00: GUESS(low)
// kNullHandle: GUESS(low); the task symbol map names this global so
// high: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (resemblance only; not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (resemblance only; not opened)
#pragma once

#include <cstdint>
#include <intrin.h>

class TESBoundObject;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // 0x08
    volatile long handleCount;
};

class BSHandleRefObject : public NiRefObject
{
public:
    // the low ten bits count the strong references
    static constexpr long kCountMask = 0x3FF;

    void DecRefCount()
    {
        // atomic release: the last strong reference deletes the object
        if ((_InterlockedDecrement(&handleCount) & kCountMask) == 0) {
            DeleteThis();
        }
    }
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t gap08[0x18];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool Activate(TESObjectREFR* activator, std::uint8_t choice, TESBoundObject* object, std::int32_t quantity,
                  bool defaultOnly);
};

template <class T>
class NiPointer
{
public:
    NiPointer() : pointee(nullptr) {}
    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    explicit operator bool() const { return pointee != nullptr; }
    T* operator->() const { return pointee; }

    T* pointee;
};

struct ObjectRefHandle
{
    std::uint32_t nativeHandle;
};

extern std::uint32_t kNullHandle;
extern TESObjectREFR* g_activatorSkip31df300;

bool LookupRefByHandle17ebe0(const ObjectRefHandle& handle, NiPointer<TESObjectREFR>& found);

// a counted pointer to the reference a handle names, null when the reference is gone
class HandleRefPointer6f6e40 : public NiPointer<TESObjectREFR>
{
public:
    explicit HandleRefPointer6f6e40(const ObjectRefHandle& handle) { LookupRefByHandle17ebe0(handle, *this); }
    ~HandleRefPointer6f6e40() {}
};

class HighProcessData
{
public:
    std::uint8_t gap000[0xD8];
    // 0xD8
    ObjectRefHandle lastExtDoorActivated;
    std::uint8_t gapDC[0x394];
    // 0x470
    bool doorActivated;
};

class ActorProcess
{
public:
    // Opens the exterior door this actor last used, once, for the given activator.
    bool ActivateLastExteriorDoor6f6e40(TESObjectREFR* activator);

    std::uint8_t gap00[0x10];
    // 0x10
    HighProcessData* high;
};
