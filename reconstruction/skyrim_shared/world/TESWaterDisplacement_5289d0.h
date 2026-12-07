// Source exposure: mixed (class names from the image's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWaterDisplacement, NiRefObject, TESWaterSystem: EXE_RTTI
// NiPointer, _ptr, NiAVObject, DeleteThis, IncRefCount, DecRefCount, waterType, waterHeight, unk1C, flags, displacementGeometry, TESWaterForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ms_totalObjects, refCount, unk0C: GUESS(low); as in reconstruction/skyrim_shared/world/TESWaterDisplacement_528900.h
// DisplacementRoot, DetachDisplacement, g_waterSystem21a05e8, displacementRoot, unk00 to unk88, slot00 to slot37: GUESS(low)
// Adapted bodies: NiPointer's assignment and destructor follow reconstruction/skyrim_shared/world/TESWaterDisplacement_528900.h
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28, for NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15, resembled by NiRefObject::IncRefCount and NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535, resembled by NiRefObject::IncRefCount and NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513, resembled by NiRefObject::IncRefCount and NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <intrin.h>

class TESWaterForm;

class NiRefObject
{
public:
    ~NiRefObject()
    {
        _InterlockedDecrement(&ms_totalObjects);  // the live-object total is an interlocked counter
    }
    virtual void slot00();
    virtual void DeleteThis();

    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // the reference count is an interlocked counter
    }
    void DecRefCount()
    {
        const long remaining = _InterlockedDecrement(&refCount);  // the reference count is an interlocked counter
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // volatile: updated with interlocked intrinsics
    static volatile long ms_totalObjects;
    // 08
    // volatile: updated with interlocked intrinsics
    volatile long refCount;
    std::uint32_t unk0C;
};

class NiAVObject : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }
    NiPointer& operator=(T* incoming)
    {
        T* const previous = _ptr;
        if (previous != incoming) {
            if (incoming) {
                incoming->IncRefCount();
            }
            _ptr = incoming;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};

// The scene node the displacement geometry hangs under while it is shown.
class DisplacementRoot
{
public:
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot0A(); virtual void slot0B();
    virtual void slot0C(); virtual void slot0D(); virtual void slot0E(); virtual void slot0F();
    virtual void slot10(); virtual void slot11(); virtual void slot12(); virtual void slot13();
    virtual void slot14(); virtual void slot15(); virtual void slot16(); virtual void slot17();
    virtual void slot18(); virtual void slot19(); virtual void slot1A(); virtual void slot1B();
    virtual void slot1C(); virtual void slot1D(); virtual void slot1E(); virtual void slot1F();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25(); virtual void slot26(); virtual void slot27();
    virtual void slot28(); virtual void slot29(); virtual void slot2A(); virtual void slot2B();
    virtual void slot2C(); virtual void slot2D(); virtual void slot2E(); virtual void slot2F();
    virtual void slot30(); virtual void slot31(); virtual void slot32(); virtual void slot33();
    virtual void slot34(); virtual void slot35(); virtual void slot36(); virtual void slot37();
    // slot 0x38
    virtual void DetachDisplacement(NiAVObject* geometry);
};

class TESWaterSystem
{
public:
    std::uint8_t      unk00[0x90];
    // 90
    DisplacementRoot* displacementRoot;
};

extern TESWaterSystem* g_waterSystem21a05e8;

class TESWaterDisplacement : public NiRefObject
{
public:
    virtual ~TESWaterDisplacement();

    // 10
    TESWaterForm*         waterType;
    float                 waterHeight;
    std::uint32_t         unk1C;
    // 20
    std::uint8_t          flags;
    // 28
    NiPointer<NiAVObject> displacementGeometry;
};
static_assert(0x30 == sizeof(TESWaterDisplacement), "TESWaterDisplacement spans 0x30 bytes");
