// Source exposure: mixed (community declarations; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectCELL, TESForm, TESObjectREFR, NiRefObject, BSHandleRefObject: EXE_RTTI
// NiPointer, NiPointer::~NiPointer, DecRefCount, DeleteThis, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2ca1a0, TESObjectCELL::Function2ca230, LookupRefByHandle17ebe0, RefHandle, NiRefObject::useCount, NiRefObject::unk0C, unk08, unk10, unk18, first, second: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // updated with a locked add by every holder, so it is an interlocked counter
    volatile long useCount;
    std::uint32_t unk0C;
};

class BSHandleRefObject : public NiRefObject
{
public:
    enum : std::uint32_t
    {
        // the low bits count references; the bits above carry handle state
        kRefCountMask = 0x3FF
    };

    void DecRefCount()
    {
        // other threads share the count, so the drop is one atomic step
        if (((_InterlockedDecrement(&useCount)) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// A counted pointer to a reference; dropping it releases the reference count.
template <class T>
class NiPointer
{
public:
    NiPointer() : pointee(nullptr) {}
    explicit NiPointer(T* a_init) : pointee(a_init) {}
    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    T* get() const { return pointee; }

    T* pointee;
};

using RefHandle = std::uint32_t;

// Guess: resolves a reference handle to the counted pointer that receives it.
bool LookupRefByHandle17ebe0(const RefHandle& a_handle, NiPointer<TESObjectREFR>& a_out);

// Guess: resolves a handle on construction and holds the counted pointer it gives.
struct HandleReference
{
    explicit HandleReference(const RefHandle& a_handle) { LookupRefByHandle17ebe0(a_handle, reference); }

    NiPointer<TESObjectREFR> reference;
};

class TESObjectCELL
{
public:
    // Resolves the handle and hands the reference (null when the handle is stale) to the pointer
    // form of the same operation; the counted pointer drops again at the end.
    void Function2ca1a0(const RefHandle& a_handle, bool a_first, bool a_second);
    void Function2ca230(TESObjectREFR* a_reference, bool a_first, bool a_second);
};
