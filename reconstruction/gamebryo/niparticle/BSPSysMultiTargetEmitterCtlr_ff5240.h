// Source exposure: mixed (CrashLogger PDB names; FO4 program database names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysMultiTargetEmitterCtlr, NiPSysEmitterCtlr, NiPSysModifierCtlr, NiRefObject, NiInterpolator: EXE_RTTI
// pMasterParticleSystem, BSMasterParticleSystem: SYMBOLS(fo4-pdb)
// NiRefObject::DeleteThis, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifierCtlr::pad08, NiPSysEmitterCtlr::visibilityInterpolator, NiPSysEmitterCtlr::pad68, BSPSysMultiTargetEmitterCtlr::pad78, BSPSysMultiTargetEmitterCtlr::emitterStorage, BSPSysMultiTargetEmitterCtlr::pad88, NiRefObject::pad0C, NiPointer::object, EmitterStorageff5240, EmitterStorageff5240::data, FreeStorageeaca30: GUESS(low); the callee at 0xeaca30 releases a heap block
// Adapted bodies: NiPointer::~NiPointer and NiRefObject::DecRefCount resemble the sibling bodies cited below (CC0-1.0). The drafting transcript shows no sibling file and no community body for them was opened for this unit; they were written from the pinned image listing, with the named count of cookbook rule 29.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2278
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:31
// NiRefObject::refCount: GUESS(low); NG names this counter _refCount
#pragma once

#include <intrin.h>

#include <cstdint>

void FreeStorageeaca30(void* a_storage);

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {  // the reference count is an interlocked counter
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class NiInterpolator : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    T* object;  // 00
};

struct EmitterStorageff5240
{
    ~EmitterStorageff5240() { FreeStorageeaca30(data); }

    void* data;  // 00
};

class BSMasterParticleSystem;

class NiPSysModifierCtlr
{
public:
    virtual ~NiPSysModifierCtlr();

    std::uint8_t pad08[0x58];
};
static_assert(sizeof(NiPSysModifierCtlr) == 0x60, "NiPSysModifierCtlr size");

// The destructor is implicit: no user-declared destructor is reconstructed for this base.
class NiPSysEmitterCtlr : public NiPSysModifierCtlr
{
public:
    NiPointer<NiInterpolator> visibilityInterpolator;  // 60
    std::uint8_t              pad68[0x10];
};
static_assert(sizeof(NiPSysEmitterCtlr) == 0x78, "NiPSysEmitterCtlr size");

class BSPSysMultiTargetEmitterCtlr : public NiPSysEmitterCtlr
{
public:
    ~BSPSysMultiTargetEmitterCtlr() override;  // compared: 0xff5240

    std::uint8_t            pad78[0x8];
    EmitterStorageff5240    emitterStorage;         // 80
    std::uint8_t            pad88[0x8];
    BSMasterParticleSystem* pMasterParticleSystem;  // 90
};
