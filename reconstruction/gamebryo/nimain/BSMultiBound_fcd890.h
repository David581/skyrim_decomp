// Source exposure: mixed (community headers; the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, except the two reference-release bodies adapted from CommonLibSSE-NG as stated below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBound, NiObject, NiRefObject: EXE_RTTI
// BSMultiBoundShape, NiPointer, DeleteThis, DecRefCount, IncRefCount, _refCount, unk10, pad14, data, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBound::BSMultiBound (compared as Functionfcd890 in the task), NiRefObject::pad0C: GUESS(low)
// Adapted bodies: NiRefObject::DecRefCount and NiPointer::~NiPointer, adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 and include/RE/N/NiSmartPointer.h:182 (TryDetach), MIT. The origin check also reports them as similar to the sibling bodies cited below (CC0-1.0), which were not read for this unit.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:31
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount();

    void DecRefCount()
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) == 0) {  // the reference count is an interlocked counter
            DeleteThis();
        }
    }

    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          pad0C;      // 0C
};

class NiObject : public NiRefObject
{
public:
    NiObject();
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        _ptr(nullptr)
    {}

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_object)
    {
        T* const old = _ptr;
        if (old != a_object) {
            _ptr = a_object;
            if (_ptr) {
                _ptr->IncRefCount();
            }
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};

class BSMultiBoundShape : public NiObject
{};

class BSMultiBound : public NiObject
{
public:
    BSMultiBound();  // compared: 0xfcd890

    std::uint32_t                unk10;  // 10
    std::uint32_t                pad14;  // 14
    NiPointer<BSMultiBoundShape> data;   // 18
};
