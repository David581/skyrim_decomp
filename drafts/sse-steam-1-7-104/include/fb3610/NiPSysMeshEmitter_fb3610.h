// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// NiPSysMeshEmitter, NiAVObject, NiRefObject: EXE_RTTI
// NiRefObject::DeleteThis, NiPointer, _refCount, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddGeometryEmitter, MeshArray, Add, unkPrefix, emitters, pad0C, a_mesh, a_item: GUESS(low)
#pragma once

#include <intrin.h>

#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount() { _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount)); }  // the reference count is an interlocked counter

    void DecRefCount()
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) == 0) {  // the reference count is an interlocked counter
            DeleteThis();
        }
    }

    std::uint32_t _refCount;  // 08
    std::uint32_t pad0C;      // 0C
};

class NiAVObject : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_ptr) :
        _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 0
};

// The growable array of attached meshes.
class MeshArray
{
public:
    void Add(NiPointer<NiAVObject> a_item);
};

class NiPSysMeshEmitter
{
public:
    // Attaches a mesh to the emitter when one is given.
    void AddGeometryEmitter(NiAVObject* a_mesh);

    std::uint8_t unkPrefix[0x88];  // 00
    MeshArray    emitters;         // 88
};
