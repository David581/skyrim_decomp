// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layouts follow the labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShaderObjectEmitter, BSParticleShaderEmitter, NiRefObject: EXE_RTTI
// NiRefObject, NiPointer, _refCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleShaderObjectEmitter::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// held, emitterBytes, heldObject, ObjectHolder, padding0C, BSParticleShaderObjectEmitter::BSParticleShaderObjectEmitter: GUESS(low)
// Adapted bodies: the inlined object release has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (DecRefCount: decrement, then DeleteThis at zero); that file was not opened for this unit.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Resemblance: NiPointer::~NiPointer, NiRefObject::DecRefCount resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#pragma once

#include <cstddef>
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

    volatile long _refCount;  // 08
    std::uint32_t padding0C;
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

class BSParticleShaderEmitter : public NiRefObject
{
public:
    BSParticleShaderEmitter();
    ~BSParticleShaderEmitter() override;

    std::uint8_t emitterBytes[0xEC0];
};
static_assert(sizeof(BSParticleShaderEmitter) == 0xED0, "BSParticleShaderEmitter size");

class BSParticleShaderObjectEmitter : public BSParticleShaderEmitter
{
public:
    BSParticleShaderObjectEmitter();

    NiPointer<NiRefObject> heldObject;  // ED0
    std::uint64_t          padding0ED8;
};
static_assert(offsetof(BSParticleShaderObjectEmitter, heldObject) == 0xED0, "heldObject offset");
static_assert(sizeof(BSParticleShaderObjectEmitter) == 0xEE0, "BSParticleShaderObjectEmitter size");
