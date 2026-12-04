// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatController, NiTimeController, NiObject, NiStream, NiFloatData: EXE_RTTI
// NiTimeController::LinkObject, NiStream::GetObjectFromLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFloatController::LinkObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// pad0C, unk10, unk48, floatData: GUESS(low)
// Adapted bodies: NiRefObject::IncRefCount resembles the sibling bodies cited below (CC0-1.0), which were not opened; the reference-count helpers follow the merged unit gamebryo/niparticle/BSPSysScaleModifier_1003860.h and the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));  // the reference count is an interlocked counter
    }

    void DecRefCount()
    {
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));  // the reference count is an interlocked counter
        if (count == 0) {
            DeleteThis();
        }
    }

    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          pad0C;      // 0C
};

class NiObject : public NiRefObject
{
};

class NiFloatData : public NiObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;  // 0
};

class NiStream
{
public:
    NiObject* GetObjectFromLinkID();
};

class NiTimeController : public NiObject
{
public:
    virtual void LinkObject(NiStream& a_stream);  // the real slot is further down the table; only this one is declared

    std::uint8_t unk10[0x38];  // 10
};

class NiFloatController : public NiTimeController
{
public:
    void LinkObject(NiStream& a_stream) override;

    std::uint64_t          unk48;      // 48
    NiPointer<NiFloatData> floatData;  // 50
};
