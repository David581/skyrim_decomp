// Source exposure: mixed (community declarations; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (DecRefCount or the NiPointer destructor resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (DecRefCount or the NiPointer destructor resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (DecRefCount or the NiPointer destructor resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (DecRefCount or the NiPointer destructor resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Community source: IncRefCount and DecRefCount resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 and :28 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, NiAVObject, NiRefObject: EXE_RTTI
// NiPointer, DeleteThis, IncRefCount, DecRefCount, NiUpdateData, time, TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function1da270, Slot01 to Slot6F, useCount, gap0C, held, pointee, updateFlags: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    // 01
    virtual void DeleteThis();

    // the count is shared between threads, so it changes atomically
    void IncRefCount() { _InterlockedIncrement(&useCount); }

    void DecRefCount()
    {
        // the count is shared between threads, so it changes atomically
        if (_InterlockedDecrement(&useCount) == 0) {
            DeleteThis();
        }
    }

    // 08
    // volatile: updated with interlocked operations in IncRefCount and DecRefCount above
    volatile long useCount;
    std::uint32_t gap0C;
};

template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* pointee) : held(pointee)
    {
        if (pointee) {
            pointee->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* operator->() const { return held; }
    explicit operator bool() const { return held != nullptr; }

private:
    T* held;
};

struct NiUpdateData
{
    // 00
    float time;
    std::uint32_t updateFlags;
};

class NiAVObject : public NiRefObject
{
public:
    void UpdateObjectUpwards(NiUpdateData& data);
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    // 70
    virtual NiAVObject* Get3D2() const;

    void Function1da270();
};
