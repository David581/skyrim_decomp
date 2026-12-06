// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none known. The origin check reports DecRefCount and the NiPointer destructor as similar to the sibling bodies cited below (CC0-1.0); they were written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, NiNode, NiAVObject, NiRefObject, NiObject, BSTriShape: EXE_RTTI
// NiPointer, DeleteThis, IncRefCount, DecRefCount, AsNode, AsTriShape, children, flags, kHidden, triangleCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::CountTriangles, includeHidden, total, Slot02, Slot04 to Slot08, gap10, gapF8, useCount, held, pointee, childCapacity, childCount, gap0C, gap18, gap110: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

class NiNode;
class BSTriShape;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    // 01
    virtual void DeleteThis();

    // the count is shared between threads, so it changes atomically
    void IncRefCount() { _InterlockedIncrement(&useCount); }

    void DecRefCount()
    {
        // the count is shared between threads, so it changes atomically
        if (_InterlockedDecrement(&useCount) == 0) {
            DeleteThis();
        }
    }

    // 08
    volatile long useCount;
    std::uint32_t gap0C;
};

class NiObject : public NiRefObject
{
public:
    virtual void        Slot02();
    // 03
    virtual NiNode*     AsNode();
    virtual void        Slot04();
    virtual void        Slot05();
    virtual void        Slot06();
    virtual void        Slot07();
    virtual void        Slot08();
    // 09
    virtual BSTriShape* AsTriShape();
};

class NiAVObject : public NiObject
{
public:
    static constexpr std::uint32_t kHidden = 0x1;

    std::uint8_t  gap10[0xE4];
    // F4
    std::uint32_t flags;
    std::uint8_t  gapF8[0x18];
};
static_assert(0xF4 == offsetof(NiAVObject, flags), "scene object flags");
static_assert(0x110 == sizeof(NiAVObject), "scene object size");

template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* pointee) : held(pointee)
    {
        if (pointee) {
            pointee->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* get() const { return held; }
    T* operator->() const { return held; }
    explicit operator bool() const { return held != nullptr; }

private:
    T* held;
};

class NiNode : public NiAVObject
{
public:
    std::uint64_t  gap110;
    // 118
    NiAVObject**   children;
    // 120
    std::uint16_t  childCapacity;
    // 122
    std::uint16_t  childCount;
};
static_assert(0x122 == offsetof(NiNode, childCount), "child count of a node");

class BSTriShape : public NiAVObject
{
public:
    std::uint8_t  gap110[0x48];
    // 158
    std::uint16_t triangleCount;
};
static_assert(0x158 == offsetof(BSTriShape, triangleCount), "triangle count of a shape");

class TES
{
public:
    // Guess: counts the triangles of the shapes below a node, leaving out hidden ones unless asked.
    std::int32_t CountTriangles(NiNode* node, bool includeHidden);
};
