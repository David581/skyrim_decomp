// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the reference-release body attributed to CommonLibSSE-NG as stated below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundNode, BSMultiBound, NiNode, NiRefObject: EXE_RTTI
// BSMultiBoundNode::LinkObject, NiNode::LinkObject, NiStream::GetObjectFromLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, NiRefObject::DeleteThis, IncRefCount, DecRefCount, NiPointer, multiBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::pad08, NiRefObject::pad0C, NiPointer::object: GUESS(low)
// Adapted bodies: NiRefObject::DecRefCount follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (DecRefCount), MIT; the drafting transcript shows that file was not opened for this unit, and the body has the same shape (decrement, then DeleteThis at zero). NiRefObject::IncRefCount resembles the sibling bodies cited below (CC0-1.0), which were not opened either; both were written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27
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
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));  // the reference count is an interlocked counter
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class BSMultiBound : public NiRefObject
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

class NiStream
{
public:
    NiRefObject* GetObjectFromLinkID();
};

class NiNode
{
public:
    void LinkObject(NiStream& a_stream);  // a virtual in the community headers; called directly here

    std::uint8_t pad00[0x128];
};

class BSMultiBoundNode : public NiNode
{
public:
    // CrashLogger's prototype here is unrelated; LinkObject takes the stream, as the other LinkObject overrides do.
    void LinkObject(NiStream& a_stream);  // compared: 0xff2a90

    NiPointer<BSMultiBound> multiBound;  // 128
};
