// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, TESObjectREFR, TESForm, TESPackage, ActorPackageData, ExtraDataList, BSHandleRefObject: EXE_RTTI
// ActorPackage, packageLock, package, data, target, extraList, AddChange, NiPointer, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::Function6eab20, TESPackage::Function497360, ActorPackage::Function6e0610, ExtraDataList::Function1618c0, ExtraDataList::Function16db10, ExtraDataList::Function16da20, LookupReference17ebe0, ProcessFlags6eab20, ObjectRefHandle, unk1C, gap38, gap2, gap6, flags, refCount, reserved, nativeHandle, pointee, flag0, flag1, flag5, gap00, gap08, gap10, gap20, gap30, gap118, gap137, gap68, Slot00 to Slot09, ref, changeFlags, pinned, refHandle, owner, start, outward, anchored, wrapper, payload, detached, previous, targetRef, HeldReference6eab20, source: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (resemblance only; file not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (resemblance only; file not opened)
#pragma once

#include <cstdint>
#include <intrin.h>

class TESPackage
{
public:
    bool Function497360() const;
};

class ActorPackageData
{
public:
    virtual ~ActorPackageData();
};

struct ObjectRefHandle
{
    ObjectRefHandle(const ObjectRefHandle& source) :
        nativeHandle(source.nativeHandle)
    {}

    std::uint32_t nativeHandle;
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the count is shared across threads, so it drops atomically
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    volatile long refCount;
    std::uint32_t reserved;
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        pointee(nullptr)
    {}

    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    T* pointee;
};

class ExtraDataList
{
public:
    void Function1618c0(TESPackage* package, std::uint32_t start, ObjectRefHandle refHandle, bool outward, bool anchored, bool pinned);
    ActorPackageData* Function16db10();
    void Function16da20(ActorPackageData* payload);
};

class TESForm
{
public:
    virtual void Slot000(); virtual void Slot001(); virtual void Slot002(); virtual void Slot003();
    virtual void Slot004(); virtual void Slot005(); virtual void Slot006(); virtual void Slot007();
    virtual void Slot008(); virtual void Slot009();
    virtual void AddChange(std::uint32_t changeFlags);

    std::uint8_t gap08[0x18];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t gap30[0x40];
    // 0x70
    ExtraDataList extraList;
};

void LookupReference17ebe0(const ObjectRefHandle& refHandle, NiPointer<TESObjectREFR>& ref);

// Holds the reference a handle names for the holder's scope.
class HeldReference6eab20 : public NiPointer<TESObjectREFR>
{
public:
    explicit HeldReference6eab20(const ObjectRefHandle& refHandle)
    {
        LookupReference17ebe0(refHandle, *this);
    }
};

// currentPackage: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
struct ActorPackage
{
    void Function6e0610();

    std::uint64_t packageLock;
    // 0x08
    TESPackage* package;
    // 0x10
    ActorPackageData* data;
    // 0x18
    ObjectRefHandle target;
    std::uint32_t unk1C;
};

struct ProcessFlags6eab20
{
    std::uint8_t flag0 : 1;
    std::uint8_t flag1 : 1;
    std::uint8_t gap2 : 3;
    std::uint8_t flag5 : 1;
    std::uint8_t gap6 : 2;
};

class ActorProcess
{
public:
    void Function6eab20(TESObjectREFR* ref);

    std::uint8_t gap00[0x18];
    // 0x18
    ActorPackage currentPackage;
    std::uint8_t gap38[0xDC];
    // 0x114
    ObjectRefHandle target;
    std::uint8_t gap118[0x1E];
    // 0x136
    ProcessFlags6eab20 flags;
};
