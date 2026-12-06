// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; NiPointer::operator= and NiAVObject::SetCollisionObject were written from the listing.
// NiRefObject::DecRefCount resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// NiRefObject, NiObject, NiCollisionObject, NiAVObject: EXE_RTTI
// NiCollisionObject::NiCollisionObject: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, _ptr, GetRTTI, sceneObject, collisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LinkSceneObject, SetCollisionObject, UnkNN, unk*: GUESS(low)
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
        _InterlockedIncrement(reinterpret_cast<long*>(&_refCount));  // shared across threads
    }

    void DecRefCount()
    {
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<long*>(&_refCount));  // shared across threads
        if (count == 0) {
            DeleteThis();
        }
    }

    // 08
    std::uint32_t _refCount;
    // 0C
    std::uint32_t unk0C;
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* object)
    {
        T* const previous = _ptr;
        if (previous != object) {
            if (object) {
                object->IncRefCount();
            }
            _ptr = object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    // 00
    T* _ptr;
};

class NiObject : public NiRefObject
{
public:
    NiObject();
    ~NiObject() override;

    virtual const void* GetRTTI() const;  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
    virtual void Unk14();  // 14
    virtual void Unk15();  // 15
    virtual void Unk16();  // 16
    virtual void Unk17();  // 17
    virtual void Unk18();  // 18
    virtual void Unk19();  // 19
    virtual void Unk1A();  // 1A
    virtual void Unk1B();  // 1B
    virtual void Unk1C();  // 1C
    virtual void Unk1D();  // 1D
    virtual void Unk1E();  // 1E
    virtual void Unk1F();  // 1F
    virtual void Unk20();  // 20
    virtual void Unk21();  // 21
    virtual void Unk22();  // 22
    virtual void Unk23();  // 23
    virtual void Unk24();  // 24
};

class NiAVObject;

class NiCollisionObject : public NiObject
{
public:
    explicit NiCollisionObject(NiAVObject* owner);  // compared: 0x156aec0

    virtual void LinkSceneObject(NiAVObject* owner);  // 25

    // 10
    NiAVObject* sceneObject;
};
static_assert(sizeof(NiCollisionObject) == 0x18, "collision object size");

class NiAVObject : public NiObject
{
public:
    // Links this object to its collision object and the collision object back to it.
    void SetCollisionObject(NiCollisionObject* object)
    {
        if (collisionObject._ptr != object) {
            collisionObject = object;
            if (collisionObject && collisionObject->sceneObject != this) {
                collisionObject->LinkSceneObject(this);
            }
        }
    }

    // 10
    std::uint8_t unk10[0x30];
    // 40
    NiPointer<NiCollisionObject> collisionObject;
};
