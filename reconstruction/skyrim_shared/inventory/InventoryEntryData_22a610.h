// Source exposure: mixed (community headers; sibling sources through a merged header; sibling symbol map names; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list's emptying body is adapted from the merged header InventoryEntryData_2284d0.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x22a610 InventoryEntryData::LoadGame
// TESForm, TESBoundObject, TESObjectREFR: EXE_RTTI STANDIN
// BaseFormComponent, TESObject, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder: EXE_RTTI STANDIN
// InventoryEntryData, object, extraLists, countDelta, BSSimpleList, BSSimpleList::item, BSSimpleList::next, BaseExtraList, ExtraDataList, ExtraDataList::_extraData, ExtraDataList::_lock, ExtraDataList::HasType, ExtraDataList::GetByType, ExtraUniqueID, ExtraUniqueID::baseID, ExtraUniqueID::uniqueID, ExtraDataType, kReferenceHandle, kUniqueID, BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian, BSExtraData, BSExtraData::next, TESLevItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BaseExtraList::presence, TESForm::formID, TESForm::LookupByID, TESObjectREFR::objectReference, GetBaseObject, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ExtraDataList::GetReferenceHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::SetReferenceHandle: SYMBOLS(tesv-2013-map)
// BGSLoadGameBuffer::LoadVariableSizedValue, ExtraDataList::GetLeveledItemBase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList::RemoveAll: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// LoadGame, a_owner, a_buffer, a_type, a_item, a_list, a_handle, a_delete, a_data, a_formID, a_size, a_swapSize, list, reference, following, HasTypeUnsafe, AppendExtraList, g_invalidHandle219e55c, unk08, unk18, unk48, IsEmpty: GUESS(low)
// BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h; BSPointerHandle, BSPointerHandleManagerInterface, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// Adapted bodies: BSSimpleList::RemoveAll, from the merged InventoryEntryData_2284d0.h, which takes it from momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561 (CC0-1.0)
// BSSimpleList::RemoveAll: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// empty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:174 resembles ExtraDataList::operator new (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/MemoryManager.h"
#include "../refs/BSPointerHandleLookup.h"

class TESLevItem;

enum class ExtraDataType : std::uint32_t
{
    kReferenceHandle = 0x1C,
    kUniqueID = 0x9F
};

// The base of every form and its components.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00
};

class TESForm : public BaseFormComponent
{
public:
    // The form with this ID, or null.
    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
};

// One kind of extra information.
class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// Names one stack of an item: the reference that carries it and a number.
class ExtraUniqueID : public BSExtraData
{
public:
    std::uint32_t baseID;       // 10
    std::uint16_t uniqueID;     // 14
};
static_assert(offsetof(ExtraUniqueID, baseID) == 0x10, "ExtraUniqueID::baseID offset");

// The pieces of extra data and which kinds there are.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData* data;      // 08
    void*        presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// What one stack of an item has beyond its base object.
class ExtraDataList
{
public:
    ExtraDataList();   // callee at 0x157420
    ~ExtraDataList();  // callee at 0x157470

    // Extra lists come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Reads the list from a save.
    void LoadGame(class BGSLoadGameBuffer* a_buffer);  // callee at 0x175910

    // Whether the list holds a kind of data, under the list's lock.
    bool HasType(ExtraDataType a_type) const
    {
        BSReadLockGuard lock(_lock);
        return HasTypeUnsafe(a_type);
    }

    bool HasTypeUnsafe(ExtraDataType a_type) const;  // callee at 0x1573e0

    BSExtraData* GetByType(ExtraDataType a_type) const;  // callee at 0x17e840

    BSPointerHandle<class TESObjectREFR> GetReferenceHandle() const;  // callee at 0x164c80

    void SetReferenceHandle(const BSPointerHandle<class TESObjectREFR>& a_handle);  // callee at 0x161750

    TESLevItem* GetLeveledItemBase() const;  // callee at 0x166f90

    // Whether no data is left.
    bool IsEmpty() const { return !_extraData.data; }

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class BSAnimationGraphEvent;

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view of a reference: its base object and its extra data.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    // The base object of the reference.
    TESBoundObject* GetBaseObject() const { return objectReference; }

    TESBoundObject* objectReference;  // 40
    std::uint8_t    unk48[0x28];      // 48
    ExtraDataList   extraList;        // 70
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// Reads the values of a saved game.
class BGSLoadGameBuffer
{
public:
    bool          ReadFormID(std::uint32_t& a_formID);                                                  // callee at 0x637ab0
    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);         // callee at 0x637e70
    std::uint32_t LoadVariableSizedValue();                                                             // callee at 0x637e10
};

// A singly linked list; the first node is the list itself, the others are on the heap.
template <class T>
class BSSimpleList
{
public:
    // An empty list.
    BSSimpleList() :
        item(), next(nullptr)
    {
    }

    // A node with one item.
    explicit BSSimpleList(const T& a_item) :
        item(a_item), next(nullptr)
    {
    }

    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Empties the list; a_delete can free the nodes.
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        while (next) {
            BSSimpleList* const following = next->next;
            next->next = nullptr;
            if (a_delete) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = following;
        }
        item = T();
    }

    // Nodes come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Whether the list holds no item.
    bool empty() const { return !next && !item; }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

// One item of an inventory, with the stacks that differ from the plain object.
class InventoryEntryData
{
public:
    // Reads the entry from a save; a_owner is the reference whose inventory it is.
    void LoadGame(BGSLoadGameBuffer* a_buffer, TESObjectREFR* a_owner);  // compared: 0x22a610

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "InventoryEntryData::countDelta offset");
