// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// NiRefObject::DecRefCount resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
// NiRefObject, NiObject, NiControllerSequence, BSAnimGroupSequence: EXE_RTTI
// NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, _ptr, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stand-ins reduced to what the destructor uses
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// unk10, unkB8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // the count is shared across threads, so it is released atomically
        if (_InterlockedExchangeAdd(&_refCount, -1) == 1) {
            DeleteThis();
        }
    }

    // volatile: updated with interlocked operations in this unit's DecRefCount, which take a volatile long*
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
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

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;
};

class NiControllerSequence : public NiObject
{
public:
    ~NiControllerSequence() override;

    std::uint8_t unk10[0xA8];  // 10
};
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence stand-in size");

class BSAnimGroupSequence : public NiControllerSequence
{
public:
    ~BSAnimGroupSequence() override;

    NiPointer<NiRefObject> unkB8;  // B8
};
static_assert(offsetof(BSAnimGroupSequence, unkB8) == 0xB8, "BSAnimGroupSequence::unkB8 position");
