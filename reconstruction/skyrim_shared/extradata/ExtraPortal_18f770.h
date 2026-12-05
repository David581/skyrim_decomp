// Source exposure: mixed (pinned image listing and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layouts follow the labelled declarations
// ExtraPortal, BSExtraData, BSPortal: EXE_RTTI
// BSExtraData::~BSExtraData, BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next, NiPointer, DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraPortal::dtor_deleting, ExtraPortal::spPortal: CRASHLOGGER_PDB(59818@2026.10.24)
// held, padding0C, ExtraPortal::ExtraPortal: GUESS(low)
// Adapted bodies: NiRefObject::DecRefCount and the NiPointer destructor have the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT); that file was not opened.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Resemblance: NiPointer::~NiPointer, NiRefObject::DecRefCount resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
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
        // the count is shared between threads, so it drops atomically
        if (_InterlockedDecrement(&_refCount) == 0) {
            DeleteThis();
        }
    }

    volatile long _refCount;  // interlocked reference count
    std::uint32_t padding0C;
};

class BSPortal : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* held;
};

class BSExtraData
{
public:
    virtual ~BSExtraData() {}                                 // 00
    virtual std::uint32_t GetType() const;                    // 01
    virtual bool IsNotEqual(const BSExtraData* other) const;  // 02

    BSExtraData* next;  // 08
};

class ExtraPortal : public BSExtraData
{
public:
    ExtraPortal();

    NiPointer<BSPortal> spPortal;  // 10
};
static_assert(sizeof(ExtraPortal) == 0x18, "portal extra data size");
