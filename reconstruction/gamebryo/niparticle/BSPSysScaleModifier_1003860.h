// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the reference-release body attributed to CommonLibSSE-NG as stated below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysScaleModifier, NiPSysModifier: EXE_RTTI
// NiPSysModifier::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, ~NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, _ptr, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPSysScaleModifier::CopyMembers, pad0C, NiPSysModifier::pad10, scaleData: GUESS(low); the class is named CopyMembers after the base call it makes
// Adapted bodies: NiRefObject::DecRefCount follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (DecRefCount), MIT; that file was not opened for this unit, but the body has the same shape (decrement, then DeleteThis at zero). NiRefObject::IncRefCount resembles the sibling bodies cited below (CC0-1.0), which were not opened. The drafter did read CommonLibSSE-NG's BSIntrusiveRefCounted::IncRef body (an atomic_ref increment returning the count) and NiRefObject's declarations; our void intrinsic increment does not follow that body.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27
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

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* const old = _ptr;
        T* const ptr = a_rhs._ptr;
        if (old != ptr) {
            if (ptr) {
                ptr->IncRefCount();
            }
            _ptr = ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;  // 0
};

class NiPSysModifier : public NiRefObject
{
public:
    void CopyMembers(NiPSysModifier* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t pad10[0x20];  // 10
};

class BSPSysScaleModifier : public NiPSysModifier
{
public:
    void CopyMembers(BSPSysScaleModifier* a_dest, NiCloningProcess& a_cloning);  // compared: 0x1003860

    NiPointer<NiRefObject> scaleData;  // 30
};
