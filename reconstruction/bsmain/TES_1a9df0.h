// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513; NiPointer::~NiPointer resembles it (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; NiPointer::~NiPointer resembles it (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// TES, TES::ResetOcclusionVisibility, BSCullingProcess, BSCullingProcess::portalGraphEntry, BSPortalGraphEntry, BSPortalGraphEntry::ClearRoomAccumList, BSPortalGraph, BSPortalGraph::occlusionShapes, BSPortalGraph::rooms, BSMultiBoundRoom, BSMultiBoundRoom::occluderList, BSOcclusionShape, BSOcclusionShape::visibilityState, ShadowSceneNode, ShadowSceneNode::portalGraph, NiTListItem, NiPointer, NiRefObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::DeleteThis, NiPointer::_ptr, NiTListItem::element: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_shadowSceneNode20d68b0, NiTListItem::following, NiTListItem::preceding, OcclusionList, OcclusionList::first, TakeAndAdvance, ClearVisibility, RoomArray, RoomArray::items, RoomArray::count, RoomArray::capacity, BSPortalGraph::RoomPointers, NiRefObject::AddReference, NiRefObject::DropReference, Slot02..Slot2F, refCount, unk..: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void AddReference()
    {
        // counts are shared between threads, so they change atomically
        _InterlockedIncrement(&refCount);
    }

    void DropReference()
    {
        // whoever lets go last deletes the object
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // 08
    long refCount;
};

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& other)
    {
        T* object = other._ptr;
        if (object) {
            object->AddReference();
        }
        _ptr = object;
    }
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DropReference();
        }
    }

    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;
};

class BSOcclusionShape
{
public:
    void* unk00[0x8];
    // 40
    std::uint32_t visibilityState;
};
static_assert(offsetof(BSOcclusionShape, visibilityState) == 0x40, "visibility state sits at 40");

template <class T>
struct NiTListItem
{
    NiTListItem* following;
    NiTListItem* preceding;
    T element;
};

template <class T>
struct OcclusionList
{
    NiTListItem<T>* first;
    NiTListItem<T>* last;
    void* unk10;
};

// Hands back the element at the position and moves the position on.
template <class T>
inline T& TakeAndAdvance(NiTListItem<T>*& position)
{
    T& element = position->element;
    position = position->following;
    return element;
}

// Marks every shape of the list as not yet tested.
inline void ClearVisibility(const OcclusionList<BSOcclusionShape*>& shapes)
{
    NiTListItem<BSOcclusionShape*>* position = shapes.first;
    while (position) {
        BSOcclusionShape* shape = TakeAndAdvance(position);
        if (shape) {
            shape->visibilityState = 0;
        }
    }
}

class BSMultiBoundRoom : public NiRefObject
{
public:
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

    std::uint8_t unk10[0x150 - 0x10];
    // 150
    OcclusionList<BSOcclusionShape*> occluderList;
};
static_assert(offsetof(BSMultiBoundRoom, occluderList) == 0x150, "occluder list sits at 150");

template <class T>
struct RoomArray
{
    T* items;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t count;
    std::uint32_t unk14;
};

class BSPortalGraph
{
public:
    using RoomPointers = RoomArray<NiPointer<BSMultiBoundRoom>>;

    void* unk00[0x2];
    // 10
    OcclusionList<BSOcclusionShape*> occlusionShapes;
    std::uint8_t unk28[0x18];
    // 40
    RoomPointers rooms;
};
static_assert(offsetof(BSPortalGraph, rooms) == 0x40, "rooms sit at 40");

class ShadowSceneNode
{
public:
    std::uint8_t unk00[0x228];
    // 228
    BSPortalGraph* portalGraph;
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;

class BSPortalGraphEntry
{
public:
    // callee at 0xfd9540, not compared here
    void ClearRoomAccumList();
};

class BSCullingProcess
{
public:
    std::uint8_t unk00[0x30190];
    // 30190
    BSPortalGraphEntry* portalGraphEntry;
};

class TES
{
public:
    void ResetOcclusionVisibility(BSCullingProcess* culling, bool resetEntry, bool includeRooms);  // compared: 0x1a9df0
};
