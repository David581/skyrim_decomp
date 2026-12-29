// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing; the executable's run-time type information; the sources of the included header).
// Code origin: the members follow CommonLibSSE-NG; the constructor of NiTMapBase follows the matched unit named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructors of NiTMapBase and NiTMap, from the matched constructor unit 0xf7da30 (reconstruction/gamebryo/nimain/NiKeyframeManager_f7da30.h, CC0-1.0)
// LOADED_CELL_DATA::portalGraph, LOADED_CELL_DATA::cell3D, LOADED_CELL_DATA::unk010, LOADED_CELL_DATA::unk018, LOADED_CELL_DATA::unk020, LOADED_CELL_DATA::unk028, LOADED_CELL_DATA::unk030, LOADED_CELL_DATA::unk040, LOADED_CELL_DATA::unk058, LOADED_CELL_DATA::unk070, LOADED_CELL_DATA::emittanceLightRefMap, LOADED_CELL_DATA::multiboundRefMap, LOADED_CELL_DATA::refMultiboundMap, LOADED_CELL_DATA::activatingRefs, LOADED_CELL_DATA::unk100, LOADED_CELL_DATA::unk110, LOADED_CELL_DATA::unk118, LOADED_CELL_DATA::unk130, LOADED_CELL_DATA::unk148, LOADED_CELL_DATA::encounterZone, LOADED_CELL_DATA::unk168, LOADED_CELL_DATA::criticalQueuedRefCount, LOADED_CELL_DATA::queuedRefCount, LOADED_CELL_DATA::queuedDistantRefCount, LOADED_CELL_DATA::unk178, LOADED_CELL_DATA::unk17C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RE::LOADED_CELL_DATA, NiPointer, NiTMap, NiTMapBase, NiTMapItem, NiTDefaultAllocator, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BGSEncounterZone, BSMultiBoundNode, BSPortalGraph, NiNode, QueuedFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSUntypedPointerHandle::_handle, NiTMapBase::_capacity, NiTMapBase::_data, a_hashSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functioneac790, a_size, NiTMapBase::_size: GUESS(low); also the element types of unk010 to unk020, unk030 and unk110, chosen after the functions that release them; Functioneac790 is; the engine heap's block function at 0xeac790
// TESForm, BSTArray, BSSimpleList: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../forms/TESForm_2636c0.h"

class BGSEncounterZone;
class BSMultiBoundNode;
class BSPortalGraph;
class NiNode;
class QueuedFile;

void* Functioneac790(std::size_t a_size);  // callee at 0xeac790

// Holds one reference to an object.
template <class T>
class NiPointer
{
public:
    // Holds nothing yet.
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer();

    T* _ptr;  // 00
};

// The number that stands for a reference; zero is no reference.
struct ObjectRefHandle
{
    ObjectRefHandle() : _handle(0) {}

    std::uint32_t _handle;  // 0
};

template <class T>
class NiTDefaultAllocator;

template <class Key, class T>
struct NiTMapItem;

// A chained hash table: the heads of its chains and the number of entries.
template <class Allocator, class Key, class T>
class NiTMapBase
{
public:
    // Starts with empty chains.
    explicit NiTMapBase(std::uint32_t a_hashSize)
    {
        _capacity = a_hashSize;
        _size = 0;
        _data = static_cast<NiTMapItem<Key, T>**>(Functioneac790(sizeof(NiTMapItem<Key, T>*) * a_hashSize));
        std::memset(_data, 0, sizeof(NiTMapItem<Key, T>*) * _capacity);
    }
    virtual ~NiTMapBase();  // 00

    std::uint32_t        _capacity;  // 08
    NiTMapItem<Key, T>** _data;      // 10
    std::uint32_t        _size;      // 18
};

template <class Key, class T>
class NiTMap : public NiTMapBase<NiTDefaultAllocator<NiTMapItem<Key, T>>, Key, T>
{
public:
    explicit NiTMap(std::uint32_t a_hashSize = 37) :
        NiTMapBase<NiTDefaultAllocator<NiTMapItem<Key, T>>, Key, T>(a_hashSize)
    {
    }
    ~NiTMap() override;  // 00
};
static_assert(sizeof(NiTMap<void*, void*>) == 0x20, "NiTMap size");

// What a cell keeps while it is loaded.
struct LOADED_CELL_DATA
{
    LOADED_CELL_DATA();  // compared: 0x2d06c0

    NiPointer<BSPortalGraph>                             portalGraph;             // 000
    NiPointer<NiNode>                                    cell3D;                  // 008
    NiPointer<NiNode>                                    unk010;                  // 010
    NiPointer<NiNode>                                    unk018;                  // 018
    NiPointer<NiNode>                                    unk020;                  // 020
    void*                                                unk028;                  // 028
    BSSimpleList<ObjectRefHandle>                        unk030;                  // 030
    BSTArray<void*>                                      unk040;                  // 040
    BSTArray<void*>                                      unk058;                  // 058
    NiTMap<TESForm*, ObjectRefHandle>                    unk070;                  // 070
    NiTMap<ObjectRefHandle, NiNode*>                     emittanceLightRefMap;    // 090
    NiTMap<ObjectRefHandle, NiPointer<BSMultiBoundNode>> multiboundRefMap;        // 0B0
    NiTMap<BSMultiBoundNode*, ObjectRefHandle>           refMultiboundMap;        // 0D0
    BSSimpleList<ObjectRefHandle>                        activatingRefs;          // 0F0
    BSSimpleList<ObjectRefHandle>                        unk100;                  // 100
    NiPointer<QueuedFile>                                unk110;                  // 110
    BSTArray<void*>                                      unk118;                  // 118
    BSTArray<void*>                                      unk130;                  // 130
    BSTArray<void*>                                      unk148;                  // 148
    BGSEncounterZone*                                    encounterZone;           // 160
    std::uint32_t                                        unk168;                  // 168
    std::int32_t                                         criticalQueuedRefCount;  // 16C
    std::int32_t                                         queuedRefCount;          // 170
    std::int32_t                                         queuedDistantRefCount;   // 174
    std::uint32_t                                        unk178;                  // 178
    bool                                                 unk17C;                  // 17C
};
static_assert(offsetof(LOADED_CELL_DATA, activatingRefs) == 0xF0, "LOADED_CELL_DATA::activatingRefs offset");
static_assert(offsetof(LOADED_CELL_DATA, encounterZone) == 0x160, "LOADED_CELL_DATA::encounterZone offset");
static_assert(sizeof(LOADED_CELL_DATA) == 0x180, "LOADED_CELL_DATA size");
