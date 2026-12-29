// Source exposure: mixed (the pinned image listing; image RTTI; CrashLogger PDB names; community declarations; the sibling parts of the included NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; the walk is adapted from TerrainTable::ForEach511fd0 (unmapped/support/TerrainTable_511fd0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AddOrRemoveLODWater, HasFinishedEntry, Hold and TerrainHandle511c20, from TerrainTable::ForEach511fd0, HasFinishedEntry, Hold and TerrainHandle511fd0 (unmapped/support/TerrainTable_511fd0.cpp and .h)
// AddOrRemoveLODWater: CRASHLOGGER_PDB(59818@2026.10.24); declared in FreeFunction_5115e0.h
// BGSTerrainManager, BGSTerrainNode, NiAVObject, NiNode: STANDIN EXE_RTTI; declared again as partial views with only the parts this function uses
// BSTriShape, TESWorldSpace: STANDIN EXE_RTTI; declared again without members, as this function only passes them on
// BGSTerrainChunk: STANDIN GUESS(low); declared again because the merged BGSTerrainChunk_5110c0.h has it without the state of the water at 0x22
// TESWaterSystem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged TESWaterSystem.h has it without AddLODWater52d0d0, which TESWaterSystem_52d0d0.h compares as a member of its own stand-in
// NiRTTI, NiSwitchNode, BSFadeNode, BSMultiBoundNode, BSGeometry, NiTriStrips, GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveLODWater, BGSTerrainManager::worldSpace, BGSTerrainNode::manager: CRASHLOGGER_PDB(59818@2026.10.24)
// childItems, childCapacity, childCount, childUsed: GUESS(low)
// AddLODWater52d0d0, waterNode, GetWorldSpace, HasLODWater, hasLODWater, pNode, object08, object10, object18, bDoneLoading, flag21, chunk: GUESS(low)
// g_waterSystem21a05e8, g_waterLODNode, g_tombstone20b3360: GUESS(low); names of the merged TESObjectREFR_2f56e0.h, bsmain/Main_655a10.h and EntryDBBase_514e60.h
// TerrainEntry511c20, TerrainHandle511c20, TerrainTable511c20, SetChunkWater511c20, HasFinishedEntry, Hold, Chunk, table, tableSize, ctrl, kReaderMask, kStateMask, kLoaded, kFailed: GUESS(low)
// unk000, unk00, unk0C, unk10, unk010, a_objects, a_visitor, a_shape, a_space, a_lodNode, a_waterNode, a_useWorldHeight, a_entry, a_other, a_handle, a_add, a_index, entry, state, shape, i: GUESS(low)
// NiPointer, NiRefObject, QueuedTaskEntry51c340, QueuedTaskHandle51c340, Sub_511630: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim_shared/world/BGSQueuedTerrainDowngrade_51c340.h"
#include "FreeFunction_5115e0.h"

class NiRTTI;
class NiSwitchNode;
class BSFadeNode;
class BSMultiBoundNode;
class BSGeometry;
class NiTriStrips;
class NiNode;
class BSTriShape;
class TESWorldSpace;

// An object of the scene, up to the virtual function that this unit calls.
class NiAVObject : public NiRefObject
{
public:
    virtual const NiRTTI*     GetRTTI() const;     // 02
    virtual NiNode*           AsNode();            // 03
    virtual NiSwitchNode*     AsSwitchNode();      // 04
    virtual BSFadeNode*       AsFadeNode();        // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual BSGeometry*       AsGeometry();        // 07
    virtual NiTriStrips*      AsTriStrips();       // 08
    virtual BSTriShape*       AsTriShape();        // 09
};

// A shape made of triangles; nothing of its own is used here.
class BSTriShape : public NiAVObject {};

// A node, up to the part of its child array that this unit reads.
class NiNode : public NiAVObject
{
public:
    std::uint64_t unk010[33];     // 010
    NiAVObject**  childItems;     // 118
    std::uint16_t childCapacity;  // 120
    std::uint16_t childCount;     // 122
    std::uint16_t childUsed;      // 124
};
static_assert(offsetof(NiNode, childUsed) == 0x124, "NiNode::childUsed offset");

// The water of the world. Partial view.
class TESWaterSystem
{
public:
    // Adds the water shape of a distant terrain chunk.
    void AddLODWater52d0d0(BSTriShape* a_shape, TESWorldSpace* a_space, NiNode* a_lodNode, NiNode* a_waterNode, bool a_useWorldHeight);  // callee at 0x52d0d0
    // Takes the water shape of a distant terrain chunk out.
    void RemoveLODWater(NiAVObject* a_shape, NiNode* a_lodNode);  // callee at 0x52d200
};

// The water system, and the node that the distant water hangs under.
extern TESWaterSystem*   g_waterSystem21a05e8;  // data at 0x21a05e8
extern NiPointer<NiNode> g_waterLODNode;        // data at 0x3203528

// Marks a slot of the table whose entry was removed.
extern std::uint32_t g_tombstone20b3360;

// The owner of the terrain nodes of a worldspace.
class BGSTerrainManager
{
public:
    void*          unk000;      // 00
    TESWorldSpace* worldSpace;  // 08
};

// A square of the terrain.
class BGSTerrainNode
{
public:
    BGSTerrainManager* manager;  // 00
};

// The land of a terrain node. Partial view.
class BGSTerrainChunk
{
public:
    // The worldspace whose terrain the chunk belongs to.
    TESWorldSpace* GetWorldSpace() const { return pNode->manager->worldSpace; }
    // Whether the water system has the water of the chunk.
    std::uint8_t HasLODWater() const { return hasLODWater; }

    BGSTerrainNode*        pNode;         // 00
    NiPointer<NiRefObject> object08;      // 08
    NiPointer<NiNode>      object10;      // 10, the node of the water shapes
    NiPointer<NiRefObject> object18;      // 18
    std::uint8_t           bDoneLoading;  // 20
    bool                   flag21;        // 21
    std::uint8_t           hasLODWater;   // 22
};
static_assert(offsetof(BGSTerrainChunk, hasLODWater) == 0x22, "BGSTerrainChunk::hasLODWater offset");

// A database entry whose resource is a terrain chunk.
class TerrainEntry511c20 : public QueuedTaskEntry51c340
{
public:
    std::uint64_t    unk10[3];  // 10
    BGSTerrainChunk* chunk;     // 28
};
static_assert(offsetof(TerrainEntry511c20, chunk) == 0x28, "TerrainEntry511c20::chunk offset");

// Holds one reference to an entry.
class TerrainHandle511c20 : public QueuedTaskHandle51c340
{
public:
    // Takes over a reference that the caller has counted.
    explicit TerrainHandle511c20(TerrainEntry511c20* a_entry) { entry = a_entry; }
    // Takes the reference of another handle.
    TerrainHandle511c20(TerrainHandle511c20&& a_other)
    {
        entry = a_other.entry;
        a_other.entry = nullptr;
    }

    // The chunk of the entry, if it has one.
    BGSTerrainChunk* Chunk() const { return static_cast<const TerrainEntry511c20*>(entry)->chunk; }
};

// Adds the water of the held chunk to the distant water or takes it out.
inline void SetChunkWater511c20(const TerrainHandle511c20& a_handle, const std::uint8_t& a_add)
{
    BGSTerrainChunk* const chunk = a_handle.Chunk();
    if (chunk) {
        NiNode* const waterNode = chunk->object10;
        if (waterNode && chunk->HasLODWater() != a_add && chunk->flag21) {
            for (std::uint32_t i = 0; i < waterNode->childUsed; ++i) {
                BSTriShape* const shape = waterNode->childItems[i]->AsTriShape();
                if (a_add) {
                    g_waterSystem21a05e8->AddLODWater52d0d0(shape, chunk->GetWorldSpace(), g_waterLODNode, waterNode, true);
                    chunk->hasLODWater = true;
                } else {
                    g_waterSystem21a05e8->RemoveLODWater(shape, g_waterLODNode);
                    chunk->hasLODWater = false;
                }
            }
        }
    }
}

// The hash table of the terrain entries, behind a reader count; Sub_511630 is the same table without its members.
class TerrainTable511c20 : public Sub_511630
{
public:
    static constexpr long          kReaderMask = 0x7FFFFFFF;
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kLoaded = 0x30000000;
    static constexpr std::uint32_t kFailed = 0x40000000;

    // Tells whether a slot holds an entry that is loaded or failed; an empty slot and one whose entry was removed do not.
    bool HasFinishedEntry(std::uint32_t a_index) const
    {
        const TerrainEntry511c20* entry = table[a_index];
        if (!entry || entry == reinterpret_cast<const TerrainEntry511c20*>(&g_tombstone20b3360)) {
            return false;
        }
        const std::uint32_t state = entry->state & kStateMask;
        return state == kLoaded || state == kFailed;
    }

    // Gives a new reference to the entry of a slot.
    TerrainHandle511c20 Hold(std::uint32_t a_index) const
    {
        TerrainEntry511c20* entry = table[a_index];
        // the holder count is shared between threads
        _InterlockedIncrement(&entry->state);
        return TerrainHandle511c20(entry);
    }

    TerrainEntry511c20** table;      // 00
    std::uint32_t        tableSize;  // 08
    std::uint32_t        unk0C[4];   // 0C
    long                 ctrl;       // 1C
};
static_assert(offsetof(TerrainTable511c20, ctrl) == 0x1C, "TerrainTable511c20::ctrl offset");

// Adds the water of the terrain chunks that need it to the distant water, or takes it out, by the flag that the visitor points to.
void AddOrRemoveLODWater(Sub_511630* a_objects, std::uint8_t* const* a_visitor);  // compared: 0x511c20
