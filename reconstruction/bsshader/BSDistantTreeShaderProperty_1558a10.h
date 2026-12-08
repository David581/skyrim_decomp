// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDistantTreeShaderProperty, BSShaderProperty: EXE_RTTI
// NiRefObject, ~NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, _ptr, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSDistantTreeShaderProperty::CopyFrom, BSShaderProperty::CopyFrom, NiRefObject::unk0C, BSShaderProperty::unk10, BSDistantTreeShaderProperty::sharedData: GUESS(low); the destination is the receiver here, so this is not a CopyMembers override
// Adapted bodies: none known. The origin check reports NiRefObject::IncRefCount as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (CC0-1.0), and NiRefObject::DecRefCount as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1530 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing. NiRefObject::IncRefCount uses the same interlocked-counter spelling as the merged unit for the particle scale modifier copy.
// NiRefObject::DecRefCount resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1530 resembles NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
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
        if (_InterlockedDecrement(reinterpret_cast<long*>(&_refCount)) == 0) {  // the reference count is an interlocked counter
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

class BSShaderProperty : public NiRefObject
{
public:
    void CopyFrom(const BSShaderProperty& a_source);

    std::uint8_t unk10[0x80];  // 10
};

class BSDistantTreeShaderProperty : public BSShaderProperty
{
public:
    void CopyFrom(const BSDistantTreeShaderProperty& a_source);  // compared: 0x1558a10

    NiPointer<NiRefObject> sharedData;  // 90
};
static_assert(offsetof(BSDistantTreeShaderProperty, sharedData) == 0x90, "shared pointer offset");
