// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectREFR, TESForm, BSHandleRefObject, NiRefObject, NiRefObject::DeleteThis, NiPointer, NiPointer::get, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::AttachReferenceByHandle2c01d0, TESObjectCELL::Function2bfe20, LookUpReference17ebe0, ObjectRefHandle::value, BSHandleRefObject::ReleaseHandleReference, NiRefObject::refCount, NiRefObject::pad0C, NiPointer::pointee, TESForm::unk08, TESForm::unk10, TESForm::unk18, handle, resolved, remaining, referenceOut: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
#pragma once

#include <intrin.h>

#include <cstdint>

#include "AutoMemContext.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t refCount;
    std::uint32_t pad0C;
};

// A reference count shared with the handle table; the low ten bits count the strong holders.
class BSHandleRefObject : public NiRefObject
{
public:
    void ReleaseHandleReference()
    {
        const std::uint32_t remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));  // holders on other threads release too
        if ((remaining & 0x3FF) == 0) {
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
            pointee->ReleaseHandleReference();
        }
    }

    T* get() const { return pointee; }

    T* pointee;
};

// A handle into the reference handle table.
struct ObjectRefHandle
{
    std::uint32_t value;
};

// Guess: resolves a handle to its reference, holding it in the pointer.
bool LookUpReference17ebe0(const ObjectRefHandle& handle, NiPointer<TESObjectREFR>& referenceOut);

class TESObjectCELL : public TESForm
{
public:
    void Function2bfe20(TESObjectREFR* resolved);

    void AttachReferenceByHandle2c01d0(const ObjectRefHandle& handle);
};
