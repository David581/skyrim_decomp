// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, NiRefObject, BSLight: EXE_RTTI
// NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, firstPersonLight, thirdPersonLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); light offsets are the community SE offsets moved by 0x10
// PlayerCharacter::Function755000, PlayerCharacter::pad00, NiRefObject::pad0C, NiPointer::object: GUESS(low)
// Adapted bodies: NiRefObject::IncRefCount and NiRefObject::DecRefCount resemble the sibling bodies cited below (CC0-1.0). The drafting transcript shows those files were not read; the bodies were written from the pinned image listing following cookbook rule 29.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:31
// NiRefObject::refCount: GUESS(low); NG names this counter _refCount
#pragma once

#include <intrin.h>

#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount() { _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount)); }  // the reference count is an interlocked counter

    void DecRefCount()
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {  // the reference count is an interlocked counter
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class BSLight : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_object)
    {
        T* old = object;
        if (old != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            object = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* object;  // 00
};

class PlayerCharacter
{
public:
    void Function755000(BSLight* a_light, bool a_firstPerson);  // compared: 0x755000

    std::uint8_t       pad00[0x9a8];
    NiPointer<BSLight> firstPersonLight;  // 9A8
    NiPointer<BSLight> thirdPersonLight;  // 9B0
};
