// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing; the reference-release body resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (DecRefCount), MIT
// NiQuaternionInterpolator, NiKeyBasedInterpolator, NiRotData: EXE_RTTI
// NiRefObject, ~NiRefObject, DeleteThis, DecRefCount, _refCount, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiKeyBasedInterpolator::~NiKeyBasedInterpolator, pad0C, unk10, unk18, unk30, interpData, unk28: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // the reference count is an interlocked counter
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // 08
    volatile std::uint32_t _refCount;
    // 0C
    std::uint32_t pad0C;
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

class NiRotData : public NiRefObject
{
public:
    std::uint8_t unk10[0x20];
};

class NiKeyBasedInterpolator : public NiRefObject
{
public:
    NiKeyBasedInterpolator();
    ~NiKeyBasedInterpolator() override;

    // 10
    std::uint64_t unk10;
};

class NiQuaternionInterpolator : public NiKeyBasedInterpolator
{
public:
    NiQuaternionInterpolator();

    // 18
    std::uint8_t unk18[0x10];
    // 28
    NiPointer<NiRotData> interpData;
    // 30
    std::uint64_t unk30;
};
static_assert(0x38 == sizeof(NiQuaternionInterpolator), "size passed to the deleting destructor");
