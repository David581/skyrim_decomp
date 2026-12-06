// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the reference-release body attributed to CommonLibSSE-NG as stated below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysHavokUpdateModifier, NiPSysMeshUpdateModifier: EXE_RTTI
// NiPSysMeshUpdateModifier::LinkObject, NiStream::GetObjectFromLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiObject, NiPointer, _ptr, NiStream, LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPSysHavokUpdateModifier::linkedObject50, NiPSysMeshUpdateModifier::unk10, NiObject::Slot02 to Slot18: GUESS(low)
// Adapted bodies: none
// NiRefObject::DecRefCount resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (NiRefObject::IncRefCount resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (NiRefObject::IncRefCount resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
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

    // volatile: updated with interlocked operations in this unit's IncRefCount and DecRefCount, which take a volatile long*
    volatile std::uint32_t _refCount;
    std::uint32_t          unk0C;
};

class NiStream;

class NiObject : public NiRefObject
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    // slot 0x19
    virtual void LinkObject(NiStream& stream);
};

class NiStream
{
public:
    NiObject* GetObjectFromLinkID();
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* rhs)
    {
        T* const old = _ptr;
        if (old != rhs) {
            if (rhs) {
                rhs->IncRefCount();
            }
            _ptr = rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};

class NiPSysMeshUpdateModifier : public NiObject
{
public:
    void LinkObject(NiStream& stream) override;

    std::uint8_t unk10[0x40];
};

class BSPSysHavokUpdateModifier : public NiPSysMeshUpdateModifier
{
public:
    void LinkObject(NiStream& stream) override;  // compared: 0xf9d990

    NiPointer<NiObject> linkedObject50;
};
static_assert(sizeof(NiPSysMeshUpdateModifier) == 0x50, "mesh update modifier size");
