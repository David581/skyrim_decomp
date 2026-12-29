// Source exposure: mixed (target listing; permitted sibling reconstruction).
// Code origin: adapted Fallout 4 body and target-checked declarations.
// Adapted bodies: BGSTerrainNode::GetChunkForPoint and handle predicates from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_6_o2.cpp:6
// BGSTerrainNode, BGSTerrainChunk, GetChunkForPoint, GetPointIsInNode, GetStateBit, GetChild, ChunkHandle, MapChunkHandle, pChildren, uiNodeState, BlockHandle, TreeHandle, MapBlockHandle, fFade, BSResource, BSResource::Entry, BSResource::RHandleType, STATE_MASK, STATE_LOADED, STATE_READY, uiFlags, pData, pEntry, IsLoaded, Get: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSTerrainNode::manager, BGSTerrainNode::parent, BGSTerrainNode::nodeNumber, BGSTerrainNode::baseCellX, BGSTerrainNode::baseCellY: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_5_f4.cpp:977 (RHandleType::operator->, from ResourceHandle there)
// BGSTerrainNode::UnloadData, BGSTerrainNode::CONTENT_TYPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/world/BGSQueuedObjectUpgrade_51b040.h
// BGSDistantObjectBlock, BGSDistantTreeBlock: EXE_RTTI; the resources of the block and tree databases, as in the merged bssystem/EntryDB_246390.h
// BGSTerrainNode::NodeState, BGSTerrainNode::kObjects, kTerrain, kTrees, kMap, kTerrainUnloaded, kTerrainStateMask, kObjectsUnloaded, kObjectStateMask, kTreesUnloaded, kTreeStateMask, BGSTerrainNode::SetNodeState, BGSTerrainNode::GetLevel, a_type, a_mask, a_state: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_5_f4.cpp:437 resembles GetStateBit and GetChild (not opened; adapted accessors came from the cited GetChunkForPoint file).
#pragma once
#include <cstddef>
#include <cstdint>
struct NiPoint3;
class BGSTerrainChunk;
class BGSDistantObjectBlock;
class BGSDistantTreeBlock;
namespace BSResource
{
// Resource database entry: the load state is held in the high bits of the flags.
template <class T>
class Entry
{
public:
    enum
    {
        STATE_MASK = 0x70000000,
        STATE_LOADED = 0x30000000,
        STATE_READY = 0x40000000
    };
    // Reports whether the resource is loaded or ready.
    bool IsLoaded() const
    {
        const unsigned state = uiFlags & STATE_MASK;
        return state == STATE_LOADED || state == STATE_READY;
    }
    unsigned char unk00[12];
    // volatile: guess: a load state shared with the resource loader; the cited sibling file declares it so, and the target reloads the entry pointer after this test
    volatile unsigned uiFlags;
    unsigned char unk10[0x18];
    T* pData;
};
template <class T>
class RHandleType
{
public:
    // Reports whether the entry exists and holds a loaded or ready resource.
    bool IsLoaded() const { return pEntry && pEntry->IsLoaded(); }
    // Returns the loaded resource; the caller has checked that it is loaded.
    T* Get() const { return pEntry->pData; }
    Entry<T>* operator->() const { return pEntry; }
    Entry<T>* pEntry;
};
}
class BGSTerrainNode
{
public:
    // The kinds of data that UnloadData lets go; each is one bit.
    enum CONTENT_TYPE
    {
        kTerrain = 1 << 0,
        kObjects = 1 << 1,
        kTrees = 1 << 2,
        kMap = 1 << 4
    };
    // guess: the groups of state bits that say how far the data of each kind is; one bit of a group is set at a time.
    enum NodeState : unsigned
    {
        kTerrainUnloaded = 1 << 1,
        kTerrainStateMask = 0xF << 1,
        kObjectsUnloaded = 1 << 5,
        kObjectStateMask = 0xF << 5,
        kTreesUnloaded = 1 << 9,
        kTreeStateMask = 0x7 << 9
    };
    void UnloadData(CONTENT_TYPE a_type);  // compared: 0x5186a0
    // Leaves only a_state set in one group of the state bits.
    void SetNodeState(NodeState a_mask, NodeState a_state)
    {
        uiNodeState &= ~a_mask;
        uiNodeState |= a_state;
    }
    // The side of the node, in cells.
    unsigned GetLevel() const { return ((uiNodeState >> 23) & 0xFF) << 2; }
    bool GetPointIsInNode(const NiPoint3& point);
    BGSTerrainChunk* GetChunkForPoint(const NiPoint3& point, bool mapChunk);
    // Reads one bit of the node state.
    bool GetStateBit(unsigned bit) const { return ((uiNodeState >> bit) & 1) != 0; }
    // Returns the indexed child, or null when the node has no children.
    BGSTerrainNode* GetChild(unsigned index) const { return pChildren ? &pChildren[index] : nullptr; }
    void* manager;
    BSResource::RHandleType<BGSTerrainChunk> ChunkHandle;
    BSResource::RHandleType<BGSDistantObjectBlock> BlockHandle;
    BSResource::RHandleType<BGSDistantTreeBlock> TreeHandle;
    BSResource::RHandleType<BGSTerrainChunk> MapChunkHandle;
    BSResource::RHandleType<BGSDistantObjectBlock> MapBlockHandle;
    BGSTerrainNode* pChildren;
    BGSTerrainNode* parent;
    unsigned uiNodeState;
    unsigned nodeNumber;
    short baseCellX;
    short baseCellY;
    float fFade;
};
static_assert(sizeof(BGSTerrainNode) == 0x50, "BGSTerrainNode size");
static_assert(offsetof(BGSTerrainNode, pChildren) == 0x30, "pChildren offset");
static_assert(offsetof(BGSTerrainNode, uiNodeState) == 0x40, "uiNodeState offset");
