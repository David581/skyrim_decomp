// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor, TESForm, BSHandleRefObject, NiPointer, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal views
// kMaskRefCount, PlayerCharacter::singleton, unk0C: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535, resembled by NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36, resembled by NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Actor::GetMount: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::Function75e0d0, Actor::Function673cc0, TESForm::unk08, BSHandleRefObject::refCount, NiPointer::ptr: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e RE/N/NiPointer.h, for the NiPointer destructor (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e RE/B/BSHandleRefObject.h, for BSHandleRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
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

    // volatile: updated with interlocked operations in this unit
    volatile std::uint32_t refCount;
    std::uint32_t          unk0C;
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
