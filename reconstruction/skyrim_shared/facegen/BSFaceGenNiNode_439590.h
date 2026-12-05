// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenNiNode, NiNode, NiRefObject: EXE_RTTI
// NiPointer, NiPointer::pointee, BSFaceGenNiNode::DetachModelData, g_faceGenValue219e55c, cachedValue, ownerRef, unk*: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nismartpointer.h:128
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nismartpointer.h:145
// Resemblance: NiPointer::~NiPointer resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#pragma once

#include <cstddef>
#include <intrin.h>
#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class NiNode
{
public:
    virtual ~NiNode();

    std::uint8_t unk08[0x120];
};
static_assert(sizeof(NiNode) == 0x128, "node size");

// Intrusive reference holder, released when destroyed.
template <class T>
struct NiPointer
{
    ~NiPointer()
    {
        T* held = pointee;
        // Atomic decrement of the shared reference count.
        if (held && _InterlockedDecrement(reinterpret_cast<volatile long*>(&held->refCount)) == 0) {
            held->DeleteThis();
        }
    }

    T* pointee;
};

extern std::uint32_t g_faceGenValue219e55c;

class BSFaceGenNiNode : public NiNode
{
public:
    ~BSFaceGenNiNode() override;

    void DetachModelData(void** released);

    std::uint8_t  unk128[0x28];
    NiPointer<NiRefObject> ownerRef;
    std::uint32_t unk158;
    std::uint32_t cachedValue;
};
static_assert(sizeof(BSFaceGenNiNode) == 0x160, "face node size");
