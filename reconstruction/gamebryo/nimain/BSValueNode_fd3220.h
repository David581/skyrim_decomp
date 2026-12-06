// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSValueNode, BSNiNode, NiNode, NiAVObject, NiObjectNET, NiObject, NiRefObject, BSMasterParticleSystem: EXE_RTTI
// BSValueNode::flags, BSValueNode::value, BSValueNode::associatedObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNiNode size: CRASHLOGGER_PDB(59818@2026.10.24); 0x128 bytes, as in the generated layout
// BSValueNode size: CRASHLOGGER_PDB(59818@2026.10.24); 0x138 bytes, as in the generated layout
// NiRefObject::DeleteThis, NiPointer, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSValueNode::CopyMembers, BSNiNode::CopyMembers, AddRef, Release, remaining, refCount, unk0C, unk10, unk129, pointee, source: GUESS(low); named after the base copy step it calls first
// Adapted bodies: none copied. NiRefObject::Release and NiPointer's assignment resemble, same shape (increment the new, then decrement the old and DeleteThis at zero), CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (DecRefCount) (MIT), which was not opened; they were written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiCloningProcess;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void AddRef()
    {
        _InterlockedIncrement(&refCount);  // references are shared across threads
    }

    void Release()
    {
        const long remaining = _InterlockedDecrement(&refCount);  // the last releaser deletes the object
        if (remaining == 0) {
            DeleteThis();
        }
    }

    volatile long refCount;
    std::uint32_t unk0C;
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(const NiPointer& source)
    {
        T* const old = pointee;
        T* const next = source.pointee;
        if (old != next) {
            if (next) {
                next->AddRef();
            }
            pointee = next;
            if (old) {
                old->Release();
            }
        }
        return *this;
    }

    T* pointee;
};

class BSMasterParticleSystem : public NiRefObject
{
};

class BSNiNode : public NiRefObject
{
public:
    void CopyMembers(BSNiNode* dest, NiCloningProcess& cloning);

    std::uint8_t unk10[0x118];
};
static_assert(0x128 == sizeof(BSNiNode), "the base node ends at 0x128 (CrashLogger layout)");

class BSValueNode : public BSNiNode
{
public:
    void CopyMembers(BSValueNode* dest, NiCloningProcess& cloning);  // compared: 0xfd3220

    // 128
    std::uint8_t                      flags;
    std::uint8_t                      unk129[0x3];
    // 12C
    std::uint32_t                     value;
    // 130
    NiPointer<BSMasterParticleSystem> associatedObject;
};
static_assert(offsetof(BSValueNode, associatedObject) == 0x130, "the associated object sits at 0x130");
static_assert(0x138 == sizeof(BSValueNode), "a value node is 0x138 bytes (CrashLogger layout)");
