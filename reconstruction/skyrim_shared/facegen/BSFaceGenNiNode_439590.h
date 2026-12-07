// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenNiNode, NiNode, NiRefObject: EXE_RTTI
// NiPointer, NiPointer::pointee, BSFaceGenNiNode::DetachModelData, g_faceGenValue219e55c, cachedValue, ownerRef, unk*, DeleteThis, refCount: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nismartpointer.h:128, resembled by NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nismartpointer.h:145, resembled by NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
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

// The same global appears in other units with their own stand-in types; this unit models only what it uses.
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
