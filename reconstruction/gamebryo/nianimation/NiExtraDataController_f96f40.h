// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiExtraDataController, NiSingleInterpController, NiInterpController, NiTimeController, NiObject, NiRefObject, NiInterpolator, NiExtraData: EXE_RTTI
// DeleteThis, DecRefCount, _refCount, NiPointer, _ptr, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// interp, extraDataName, extraData, unk0C, unk10: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// NiRefObject::DecRefCount and the NiPointer destructor resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 and include/RE/N/NiSmartPointer.h (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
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
        // other threads hold references too
        const std::int32_t remaining = _InterlockedDecrement(reinterpret_cast<long*>(&_refCount));
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // 08
    std::uint32_t _refCount;
    // 0C
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
};

class NiInterpolator : public NiObject
{
};

class NiExtraData : public NiObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* const object = _ptr;
        if (object) {
            object->DecRefCount();
        }
    }

    T* _ptr;
};

class BSFixedString
{
public:
    ~BSFixedString();

    const char* _data;
};

class NiTimeController : public NiObject
{
public:
    // 10
    std::uint8_t unk10[0x38];
};

class NiInterpController : public NiTimeController
{
public:
    ~NiInterpController() override;
};

class NiSingleInterpController : public NiInterpController
{
public:
    // 48
    NiPointer<NiInterpolator> interp;
};

class NiExtraDataController : public NiSingleInterpController
{
public:
    ~NiExtraDataController() override;

    // 50
    BSFixedString extraDataName;
    // 58
    NiPointer<NiExtraData> extraData;
};
static_assert(0x60 == sizeof(NiExtraDataController), "an extra data controller ends with its target's name and pointer");
