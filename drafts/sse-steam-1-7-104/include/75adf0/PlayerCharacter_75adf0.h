// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, BSHandleRefObject, NiPointer (shape and the handle bit mask): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::ResolveHandle75adf0, LookupHandle18ff80, handle member, other names: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));  // the reference count is an interlocked counter
        if ((count & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;
    std::uint32_t pad0C;
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t formData[0x18];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

template <class T>
class RefPointer
{
public:
    ~RefPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* ptr = nullptr;
};

bool LookupHandle18ff80(const std::uint32_t* handle, RefPointer<TESObjectREFR>* out);

class PlayerCharacter
{
public:
    TESObjectREFR* ResolveHandle75adf0();

    std::uint8_t  unk00[0x8A4];
    std::uint32_t handle;
};
