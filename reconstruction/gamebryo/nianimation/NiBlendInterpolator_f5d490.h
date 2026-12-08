// Source exposure: mixed (community headers; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendInterpolator, NiInterpolator, NiObject, NiRefObject: EXE_RTTI
// NiBlendInterpolator size: CRASHLOGGER_PDB(59818@2026.10.24); 0x48 bytes, as in the generated layout
// DeleteThis, DecRefCount, _refCount, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BlendSlot, BlendSlot::dtor_vector, interpArray, source, cachedInterpolator, unk0C, unk10, unk18, unk1C, unk30, slotWeight, slotNormalized, slotPriority, slotEase, slotTime, slotPad: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// NiRefObject::DecRefCount and the NiPointer destructor resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 and include/RE/N/NiSmartPointer.h (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles the NiPointer destructor (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles the NiPointer destructor (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        const std::uint32_t remaining = _InterlockedDecrement(reinterpret_cast<long*>(&_refCount));  // the reference count is an interlocked counter
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // 08
    std::uint32_t _refCount;
    std::uint32_t          unk0C;
};

class NiObject : public NiRefObject
{
};

class NiInterpolator : public NiObject
{
public:
    NiInterpolator();
    ~NiInterpolator() override;

    // 10
    std::uint64_t unk10;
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

    T* _ptr;
};

class NiBlendInterpolator : public NiInterpolator
{
public:
    // One weighted source of the blend; the array owns a reference to each source.
    struct BlendSlot
    {
        NiPointer<NiInterpolator> source;
        // 08
        float        slotWeight;
        float        slotNormalized;
        // 10
        std::int8_t  slotPriority;
        // 14
        float        slotEase;
        float        slotTime;
        std::uint32_t slotPad;
    };
    static_assert(0x20 == sizeof(BlendSlot), "each blend source takes 0x20 bytes");

    NiBlendInterpolator();
    ~NiBlendInterpolator() override;

    // 18
    std::uint32_t    unk18;
    float            unk1C;
    // 20
    BlendSlot* interpArray;
    // 28
    NiInterpolator*  cachedInterpolator;
    // 30
    std::uint64_t    unk30[0x3];
};
static_assert(0x48 == sizeof(NiBlendInterpolator), "blend interpolator size (CrashLogger layout)");
