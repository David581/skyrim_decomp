// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout and offsets follow the pinned image listing.
// Adapted bodies: bhkCharacterControllerCinfo::~bhkCharacterControllerCinfo, NiRefObject::DecRefCount and NiPointer::~NiPointer from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_6_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_6_f4.cpp:348
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_6_f4.cpp:305
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_6_f4.cpp:316
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_d_o2.cpp:188 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterControllerCinfo::~bhkCharacterControllerCinfo, bhkCharacterControllerCinfo: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, _refCount, NiAVObject, NiPointer, hkRefPtr, hkpCharacterContext, hkReferencedObject, bhkShape, RemoveReference, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DecRefCount, spNiShape, spManager, spShapes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk08, unk0C, unk40, unk50, unkA0: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Objects are shared between threads.
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // Objects are shared between threads; the last user deletes.
        long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiAVObject : public NiRefObject
{
};

class bhkShape : public NiRefObject
{
};

// Holds one counted reference to an engine object.
template <class T>
class NiPointer
{
public:
    NiPointer(T* a_object = nullptr) :
        _ptr(a_object)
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

    NiPointer& operator=(const NiPointer& a_other)
    {
        T* previous = _ptr;
        if (previous != a_other._ptr) {
            if (a_other._ptr) {
                a_other._ptr->IncRefCount();
            }
            _ptr = a_other._ptr;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};
static_assert(sizeof(NiPointer<NiAVObject>) == 0x08, "NiPointer size");

class hkReferencedObject
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

class hkpCharacterContext : public hkReferencedObject
{
};

// Holds one counted reference to a physics object.
template <class T>
class hkRefPtr
{
public:
    ~hkRefPtr() { *this = nullptr; }

    // Lets go of the object.
    hkRefPtr& operator=(std::nullptr_t)
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
        return *this;
    }

    T* _ptr;  // 00
};
static_assert(sizeof(hkRefPtr<hkpCharacterContext>) == 0x08, "hkRefPtr size");

class bhkCharacterControllerCinfo
{
public:
    bhkCharacterControllerCinfo();
    virtual ~bhkCharacterControllerCinfo();  // compared: 0x1069710 (scalar deleting destructor)

    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, true); }

    std::uint64_t                 unk08[6];      // 08
    NiPointer<NiAVObject>         spNiShape;     // 38
    NiPointer<NiRefObject>        unk40;         // 40
    hkRefPtr<hkpCharacterContext> spManager;     // 48
    std::uint64_t                 unk50[8];      // 50
    NiPointer<bhkShape>           spShapes[2];   // 90
    std::uint64_t                 unkA0[2];      // A0
};
static_assert(offsetof(bhkCharacterControllerCinfo, spNiShape) == 0x38, "bhkCharacterControllerCinfo::spNiShape offset");
static_assert(offsetof(bhkCharacterControllerCinfo, spManager) == 0x48, "bhkCharacterControllerCinfo::spManager offset");
static_assert(offsetof(bhkCharacterControllerCinfo, spShapes) == 0x90, "bhkCharacterControllerCinfo::spShapes offset");
static_assert(sizeof(bhkCharacterControllerCinfo) == 0xB0, "bhkCharacterControllerCinfo size");
