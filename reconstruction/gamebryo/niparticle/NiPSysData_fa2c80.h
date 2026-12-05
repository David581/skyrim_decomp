// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the reference-count bodies attributed to CommonLibSSE-NG as stated below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysData, NiParticlesData, NiObject, NiRefObject: EXE_RTTI
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, NiPointer, NiCloningProcess, CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, held, useCount, unk0C, unk10, clonedA8, flagB0, padB1, source, target, cloning: GUESS(low)
// Adapted bodies: NiRefObject::DecRefCount follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (DecRefCount), MIT; that file was not opened for this unit, but the body has the same shape (decrement, then DeleteThis when the count reaches zero). NiPointer's raw pointer assignment resembles the community smart pointer assignment of the same header set; it was not opened for this unit.
#pragma once

#include <cstdint>
#include <intrin.h>

class NiCloningProcess;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        _InterlockedIncrement(&useCount);  // the count is shared between threads
    }

    void DecRefCount()
    {
        const std::uint32_t count = _InterlockedDecrement(&useCount);  // the last releaser deletes the object
        if (count == 0) {
            DeleteThis();
        }
    }

    // 08
    volatile long useCount;
    std::uint32_t unk0C;
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* source)
    {
        T* const old = held;
        if (old != source) {
            if (source) {
                source->IncRefCount();
            }
            held = source;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* operator->() const { return held; }

    T* held;
};

class NiObject : public NiRefObject
{
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    // 17
    virtual NiObject* CreateClone(NiCloningProcess& cloning);
};

class NiParticlesData : public NiObject
{
public:
    void CopyMembers(NiParticlesData* target, NiCloningProcess& cloning);

    // 10
    std::uint8_t unk10[0x98];
};

class NiPSysData : public NiParticlesData
{
public:
    void CopyMembers(NiPSysData* target, NiCloningProcess& cloning);

    // A8
    NiPointer<NiObject> clonedA8;
    // B0
    bool flagB0;
    std::uint8_t padB1[0x7];
};
static_assert(0xB8 == sizeof(NiPSysData), "particle system data size");
