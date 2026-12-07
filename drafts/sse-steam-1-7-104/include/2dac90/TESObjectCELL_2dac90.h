// Source exposure: mixed (the pinned image listing; community declarations; sibling sources).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (reference increment).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (atomic reference decrement).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (atomic reference decrement).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (smart pointer release on scope exit).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (smart pointer release on scope exit).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:2960 (file opened while drafting, for a name search; no name or body was kept)
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::GetCell3D: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::loadedData, LOADED_CELL_DATA, LOADED_CELL_DATA::multiboundRefMap, NiNode, NiNode::AttachChild, NiNode::children, NiAVObject, NiAVObject::parent, BSMultiBoundNode, NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::ParentLooseMultiBounds, MultiBoundMapItem, MultiBoundRefMap, HashHandle, ChildOfCell3D, FirstItem, NextItem, Advance, position, previous, ChildArray, ChildAt, kMultiBoundChild, handleBits, link, owner, slotCount, slots, items, rawData, allocated, freeSlot, used, growBy, Slot01, Slot02, Slot03, Slot04: GUESS(low)
// NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiRefObject::DecRefCount, NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ObjectRefHandle, refCount: GUESS(low)
// unk00, unk08, unk10, unk38, unk110, unk128, unk138, gap0C: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "AutoMemContext.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // the count is shared between threads, so it moves atomically
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    void DecRefCount()
    {
        // the last owner to let go deletes the object
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // 08
    volatile long refCount;
    std::uint32_t gap0C;
};

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    NiPointer& operator=(T* object)
    {
        if (ptr != object) {
            if (object) {
                object->IncRefCount();
            }
            T* previous = ptr;
            ptr = object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;
};

class NiNode;

class NiAVObject : public NiRefObject
{
public:
    // 10
    std::uint8_t unk10[0x20];
    // 30
    NiNode* parent;
    // 38
    std::uint8_t unk38[0xd8];
};
static_assert(sizeof(NiAVObject) == 0x110, "scene object base is 0x110 bytes");

class BSMultiBoundNode;

class NiNode : public NiAVObject
{
public:
    struct ChildArray
    {
        NiAVObject* ChildAt(std::uint16_t index) const { return index < used ? items[index] : nullptr; }

        void* rawData;
        NiAVObject** items;
        std::uint16_t allocated;
        std::uint16_t freeSlot;
        std::uint16_t used;
        std::uint16_t growBy;
    };
    static_assert(sizeof(ChildArray) == 0x18, "child array is 0x18 bytes");

    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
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
    // 0x35
    virtual void AttachChild(NiAVObject* child, bool firstAvailable);

    // 110
    ChildArray children;
};
static_assert(sizeof(NiNode) == 0x128, "scene node is 0x128 bytes");

class BSMultiBoundNode : public NiNode
{
};

class ObjectRefHandle
{
public:
    ObjectRefHandle(const ObjectRefHandle& other) : handleBits(other.handleBits) {}

    std::uint32_t handleBits;
};

struct MultiBoundMapItem
{
    MultiBoundMapItem* link;
    ObjectRefHandle key;
    BSMultiBoundNode* value;
};

class MultiBoundRefMap
{
public:
    virtual ~MultiBoundRefMap();
    virtual std::uint32_t HashHandle(ObjectRefHandle handle) const;

    MultiBoundMapItem* FirstItem() const
    {
        for (std::uint32_t i = 0; i < slotCount; ++i) {
            if (slots[i]) {
                return slots[i];
            }
        }
        return nullptr;
    }

    void Advance(MultiBoundMapItem*& position, NiPointer<BSMultiBoundNode>& node) const
    {
        const MultiBoundMapItem* item = position;
        node = item->value;
        position = NextItem(item);
    }

    MultiBoundMapItem* NextItem(const MultiBoundMapItem* item) const
    {
        if (item->link) {
            return item->link;
        }
        for (std::uint32_t i = HashHandle(item->key) + 1; i < slotCount; ++i) {
            if (slots[i]) {
                return slots[i];
            }
        }
        return nullptr;
    }

    // 08
    std::uint32_t slotCount;
    // 10
    MultiBoundMapItem** slots;
    // 18
    std::uint32_t items;
};

struct LOADED_CELL_DATA
{
    std::uint8_t unk00[0xb0];
    // b0
    MultiBoundRefMap multiboundRefMap;
};

class TESObjectCELL
{
public:
    enum : std::uint16_t
    {
        kMultiBoundChild = 7
    };

    NiNode* GetCell3D() const;

    NiAVObject* ChildOfCell3D(std::uint16_t index) const
    {
        NiNode* cell3D = GetCell3D();
        return cell3D ? cell3D->children.ChildAt(index) : nullptr;
    }
    void ParentLooseMultiBounds();

    std::uint8_t unk00[0x130];
    // 130
    LOADED_CELL_DATA* loadedData;
};
