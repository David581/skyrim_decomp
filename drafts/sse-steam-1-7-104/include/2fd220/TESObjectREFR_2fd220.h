// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, NiRefObject, NiObject, NiAVObject, NiNode, BSGeometry, NiSkinInstance, NiSkinData: EXE_RTTI
// NiRefObject::DeleteThis, IncRefCount, DecRefCount, NiPointer, NiObject::AsNode, ::AsGeometry, NiNode::children, ::AttachChild, ::DetachChildAt2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometry::skinInstance, NiSkinInstance::skinData, ::bones: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2fd220, NiSkinData::boneCount, NiNode::ChildIndex, ChildList, ChildList::slots, ::slotCount, ::usedEnd, ::liveCount, ::growStep, NiPointer::held, counter, unk0C, SlotNN, unkNN: GUESS(low)
// Adapted bodies: DecRefCount and the NiPointer destructor resemble the sibling bodies cited below (CC0-1.0); those files were not opened.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiNode;
class BSGeometry;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // shared across threads, so the count moves atomically
    void IncRefCount() { _InterlockedIncrement(&counter); }

    void DecRefCount()
    {
        // last atomic release deletes the object
        if (_InterlockedDecrement(&counter) == 0) {
            DeleteThis();
        }
    }

    volatile long counter;
    std::uint32_t unk0C;
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* object) :
        held(object)
    {
        if (object) {
            object->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* operator->() const { return held; }
    explicit operator bool() const { return held != nullptr; }
    T* get() const { return held; }

    T* held;
};

class NiObject : public NiRefObject
{
public:
    virtual void Slot02();
    virtual NiNode* AsNode();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual BSGeometry* AsGeometry();
};

class NiAVObject : public NiObject
{
public:
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();

    std::uint8_t unk10[0x100];
};
static_assert(sizeof(NiAVObject) == 0x110, "scene object base is 0x110 bytes");

class NiSkinData : public NiObject
{
public:
    std::uint8_t unk10[0x48];
    // 58
    std::int32_t boneCount;
};
static_assert(offsetof(NiSkinData, boneCount) == 0x58, "bone count offset");

class NiSkinInstance : public NiObject
{
public:
    // 10
    NiSkinData* skinData;
    std::uint8_t unk18[0x10];
    // 28
    NiAVObject** bones;
};
static_assert(offsetof(NiSkinInstance, bones) == 0x28, "bones offset");

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t unk110[0x20];
    // 130
    NiSkinInstance* skinInstance;
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "skin instance offset");

struct ChildList
{
    virtual ~ChildList();

    // 08
    NiAVObject** slots;
    // 10
    std::uint16_t slotCount;
    // 12
    std::uint16_t usedEnd;
    // 14
    std::uint16_t liveCount;
    // 16
    std::uint16_t growStep;
};

class NiNode : public NiAVObject
{
public:
    using ChildIndex = std::uint32_t;

    virtual void AttachChild(NiAVObject* attached, bool reuseGap);
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void DetachChildAt2(ChildIndex slot);

    // 110
    ChildList children;
};
static_assert(offsetof(NiNode, children) == 0x110, "children offset");

class TESObjectREFR
{
public:
    bool Function2fd220(NiNode* root);
};
