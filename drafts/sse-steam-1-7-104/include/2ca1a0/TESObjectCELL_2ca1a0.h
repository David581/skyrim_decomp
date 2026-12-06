// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESObjectREFR, NiRefObject, BSHandleRefObject: EXE_RTTI
// NiPointer, DecRefCount, DeleteThis, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2ca1a0, TESObjectCELL::Function2ca230, LookupRefByHandle17ebe0, RefHandle, useCount, HandleReference, first, second, unk00, unk08, unk0C, unk30, pointee: GUESS(low)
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

// Guess: resolves a reference handle to a counted pointer to the reference.
bool LookupRefByHandle17ebe0(const RefHandle& handle, NiPointer<TESObjectREFR>& out);

// Guess: resolves a handle on construction and holds the counted pointer it gives.
struct HandleReference
{
    explicit HandleReference(const RefHandle& handle) { LookupRefByHandle17ebe0(handle, reference); }

    NiPointer<TESObjectREFR> reference;
};

class TESObjectCELL
{
public:
    void Function2ca1a0(const RefHandle& handle, bool first, bool second);
    void Function2ca230(TESObjectREFR* reference, bool first, bool second);
};
