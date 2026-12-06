// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// NiRefObject::DecRefCount resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLightDimmerController: EXE_RTTI
// NiLightDimmerController::~NiLightDimmerController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiPointer, NiPointer::~NiPointer, NiPointer::_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the helper shapes may resemble NG's reference counting
// NiRefObject::ReleaseRef, NiTimeControllerBase, NiLightDimmerData, NiTimeControllerBase::unk08, NiLightDimmerController::unk48: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();  // 01

    void ReleaseRef()
    {
        // atomic decrement: the count is shared between threads
        if (_InterlockedExchangeAdd(&_refCount, -1) == 1) {
            DeleteThis();
        }
    }

    // volatile: updated with interlocked operations in this unit's ReleaseRef, which take a volatile long*
    volatile long _refCount;  // 08
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->ReleaseRef();
        }
    }

    T* _ptr;  // 00
};

class NiLightDimmerData : public NiRefObject
{
};

// Stand-in for the controller base whose routine this destructor finishes with.
class NiTimeControllerBase
{
public:
    virtual ~NiTimeControllerBase();

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(NiTimeControllerBase) == 0x48, "NiTimeControllerBase size");

class NiLightDimmerController : public NiTimeControllerBase
{
public:
    ~NiLightDimmerController() override;

    NiPointer<NiLightDimmerData> unk48;  // 48
};
static_assert(offsetof(NiLightDimmerController, unk48) == 0x48, "unk48 offset");
