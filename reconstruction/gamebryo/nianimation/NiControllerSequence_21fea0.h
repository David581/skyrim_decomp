// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence, NiObject: EXE_RTTI
// NiRefObject, ~NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, _ptr, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::CopyMembers, NiObject::CopyMembers, NiRefObject::unk0C, NiObject::unk10, NiControllerSequence::unk10, NiControllerSequence::sharedData: GUESS(low); named CopyMembers after the base call it makes
// Adapted bodies: none known. The origin check reports NiRefObject::IncRefCount as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing. NiRefObject::IncRefCount uses the same interlocked-counter spelling as the merged unit for the 0x1003860 function.
// NiRefObject::DecRefCount resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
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
        _InterlockedIncrement(reinterpret_cast<long*>(&_refCount));  // the reference count is an interlocked counter
    }

    void DecRefCount()
    {
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<long*>(&_refCount));  // the reference count is an interlocked counter
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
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

class NiObject : public NiRefObject
{
public:
    void CopyMembers(NiObject* a_dest, NiCloningProcess& a_cloning);
};

class NiControllerSequence : public NiObject
{
public:
    void CopyMembers(NiControllerSequence* a_dest, NiCloningProcess& a_cloning);  // compared: 0x21fea0

    std::uint8_t           unk10[0xA8];  // 10
    NiPointer<NiRefObject> sharedData;   // B8
};
static_assert(offsetof(NiControllerSequence, sharedData) == 0xB8, "shared pointer offset");
