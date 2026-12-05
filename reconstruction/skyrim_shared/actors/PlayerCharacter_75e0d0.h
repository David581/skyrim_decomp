// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the reference-release body attributed to CommonLibSSE-NG as stated below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor, TESForm, BSHandleRefObject, NiPointer, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal views
// kMaskRefCount, PlayerCharacter::singleton: GUESS(low)
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// Actor::GetMount: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::Function75e0d0, Actor::Function673cc0, TESForm::unk08, BSHandleRefObject::refCount, NiPointer::ptr: GUESS(low)
// Adapted bodies: the NiPointer destructor and BSHandleRefObject::DecRefCount (masked decrement, then DeleteThis at zero) have the shape of the NG bodies in RE/N/NiPointer.h and RE/B/BSHandleRefObject.h at CharmedBaryon/CommonLibSSE-NG@b93280e, MIT; those bodies were not opened.
#pragma once

#include <cstdint>
#include <intrin.h>

class BSHandleRefObject
{
public:
    enum : std::uint32_t { kMaskRefCount = 0x3FF };

    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the reference count is an interlocked counter shared across threads
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));
        if ((count & kMaskRefCount) == 0) {
            DeleteThis();
        }
    }

    volatile std::uint32_t refCount;
    std::uint32_t          pad0C;
};

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* ptr;
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];
};

class Actor : public TESForm, public BSHandleRefObject
{
public:
    bool GetMount(NiPointer<Actor>& mountOut);
    void Function673cc0(bool flag);
};

class PlayerCharacter : public Actor
{
public:
    // Applies the flag-clearing call to the player's mount, unless the caller opts out.
    void Function75e0d0(bool skip);  // compared: 0x75e0d0

    static PlayerCharacter* singleton;
};
