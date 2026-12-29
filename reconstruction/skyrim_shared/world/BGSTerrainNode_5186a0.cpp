// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names, run-time type names, FO4 PDB names, permitted sibling names and other sibling sources through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_5_f4.cpp:977
// 0x5186a0 BGSTerrainNode::UnloadData
// Adapted bodies: BGSTerrainNode::UnloadData, from src/f4staging/f4blk_1407c0000_5_f4.cpp:977 of momusdigital/f4_decomp@ac7151ed (CC0-1.0), where function and class have stand-in names
// UnloadData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/world/BGSQueuedObjectUpgrade_51b040.h
// context: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kUnloadContext, kLargestTerrainLevel, a_type: GUESS(low)
#include "BGSTerrainNode_5186a0.h"

// The allocation context while data is let go.
constexpr std::uint32_t kUnloadContext = 0x55;
// guess: the side, in cells, of the largest node whose land can be on show.
constexpr unsigned kLargestTerrainLevel = 32;

// Lets the chosen kinds of data of the node go: what is loaded is taken out of the scene first, then the node gives its
// use of the database entry back. The land, the objects and the trees are marked as not loaded.
// NOTE: original tests whether the blocks of the map view are on show, but not those of the ordinary view.
void BGSTerrainNode::UnloadData(CONTENT_TYPE a_type)
{
    AutoMemContext context(kUnloadContext);
    if (a_type & kTerrain) {
        if (GetLevel() <= kLargestTerrainLevel && ChunkHandle.IsLoaded()) {
            ChunkHandle->pData->Detach();
        }
        Clear(ChunkHandle);
        SetNodeState(kTerrainStateMask, kTerrainUnloaded);
    }
    if (a_type & kObjects) {
        if (BlockHandle.IsLoaded()) {
            BlockHandle->pData->Detach();
        }
        Clear(BlockHandle);
        SetNodeState(kObjectStateMask, kObjectsUnloaded);
    }
    if (a_type & kMap) {
        if (GetLevel() <= kLargestTerrainLevel && MapChunkHandle.IsLoaded() && MapChunkHandle->pData->flag21) {
            MapChunkHandle->pData->Detach();
        }
        Clear(MapChunkHandle);
        if (MapBlockHandle.IsLoaded() && MapBlockHandle->pData->attached) {
            MapBlockHandle->pData->Detach();
        }
        Clear(MapBlockHandle);
    }
    if (a_type & kTrees) {
        if (TreeHandle.IsLoaded()) {
            TreeHandle->pData->Detach();
        }
        SetNodeState(kTreeStateMask, kTreesUnloaded);
        Clear(TreeHandle);
    }
}
