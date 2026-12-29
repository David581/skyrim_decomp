// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkExtraData: EXE_RTTI
// NiExtraData_10c1db0: EXE_RTTI STANDIN; a view of NiExtraData
// SaveBinary: an override, declared in the included bhkRigidBody.h, labelled there
// NiExtraData_10c1db0::name: GUESS(low); NiExtraData::name in the community headers
// bhkCountedObject_10c1db0, bhkObjectArray_10c1db0, IncRefCount, DecRefCount, begin, objects, a_index, a_stream: GUESS(low)
// bhkSerializable, NiObject, NiStream, NiPointer, BSTArrayHeapAllocator, BSTArrayBase: declared in the included bhkRigidBody.h or its own includes, labelled there
// Adapted bodies: none
#pragma once

#include "bhkRigidBody.h"

// The base every piece of extra data shares; only the slots used here are declared.
class NiExtraData_10c1db0 : public NiObject
{
public:
    ~NiExtraData_10c1db0() override;               // 00, callee at 0xef9b00
    void SaveBinary(NiStream& a_stream) override;  // 1B, callee at 0xef9920

    const char* name;  // 10
};
static_assert(sizeof(NiExtraData_10c1db0) == 0x18, "NiExtraData_10c1db0 size");

// A Havok wrapper that is kept alive by the pointers to it; the count is changed as in the merged bscore/BSPointerHandleManagerInterface.h.
class bhkCountedObject_10c1db0 : public bhkSerializable
{
public:
    // Several threads may hold pointers to the object.
    void IncRefCount() { _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount)); }
    void DecRefCount()
    {
        // The thread that drops the last reference deletes the object.
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }
};

// The counted Havok wrappers of one piece of extra data.
class bhkObjectArray_10c1db0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~bhkObjectArray_10c1db0();  // callee at 0x10c23b0

    NiPointer<bhkCountedObject_10c1db0>* begin() const { return static_cast<NiPointer<bhkCountedObject_10c1db0>*>(data); }
    const NiPointer<bhkCountedObject_10c1db0>& operator[](std::uint32_t a_index) const { return begin()[a_index]; }
};
static_assert(sizeof(bhkObjectArray_10c1db0) == 0x18, "bhkObjectArray_10c1db0 size");

// Extra data that carries Havok objects along with a node.
class bhkExtraData : public NiExtraData_10c1db0
{
public:
    ~bhkExtraData() override;                      // 00
    void SaveBinary(NiStream& a_stream) override;  // 1B, compared: 0x10c1db0

    bhkObjectArray_10c1db0 objects;  // 18
};
static_assert(sizeof(bhkExtraData) == 0x30, "bhkExtraData size");
