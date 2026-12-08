// Source exposure: mixed (community declarations, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layouts follow the labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShaderObjectEmitter, BSParticleShaderEmitter, NiRefObject: EXE_RTTI
// NiRefObject, NiPointer, _refCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleShaderObjectEmitter::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// held, emitterBytes, heldObject, unk0C, BSParticleShaderObjectEmitter::BSParticleShaderObjectEmitter: GUESS(low)
// Adapted bodies: none
// The inlined object release resembles NiRefObject::DecRefCount in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer, NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// unk0ED8: GUESS(low)
// DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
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

    long _refCount;  // 08
    std::uint32_t unk0C;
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
    std::uint64_t          unk0ED8;
};
static_assert(offsetof(BSParticleShaderObjectEmitter, heldObject) == 0xED0, "heldObject offset");
static_assert(sizeof(BSParticleShaderObjectEmitter) == 0xEE0, "BSParticleShaderObjectEmitter size");
