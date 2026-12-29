// Source exposure: mixed (sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: original partial declarations with source-derived names as labelled below.
// BGSTerrainNode, parent, nodeState: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// pChildren: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name only, target-specific array view.
// GetChild, TestState, a_index, a_bit: GUESS(low); accessors of the node, written for this unit
// kReadyToUpgrade, kChildReady: GUESS(low); the state flags the check needs, their meaning is taken from this use
// pNode, bCancelled: GUESS(low); queued node and cancellation flag from observed accesses.
// BGSQueuedObjectUpgrade, CheckPreconditions: SIBLING(fo4-private@1b765c70, author-permission)
// 0x51c600 BGSQueuedObjectUpgrade::CheckPreconditions
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_5_f4.cpp:177 resembles BGSTerrainNode::GetChild (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once
#include <cstddef>
#include <cstdint>

class BGSTerrainNode
{
public:
    // Returns one of the four quarters of this node, or null when the node has not been split.
    BGSTerrainNode* GetChild(std::uint32_t a_index) const
    {
        return pChildren ? &pChildren[a_index] : nullptr;
    }

    // Whether the numbered state flag of the node is set.
    bool TestState(std::uint32_t a_bit) const
    {
        return ((nodeState >> a_bit) & 1) != 0;
    }

    unsigned char unk00[0x30];
    BGSTerrainNode* pChildren;
    BGSTerrainNode* parent;
    std::uint32_t nodeState;
    unsigned char unk44[0x0C];
};
static_assert(sizeof(BGSTerrainNode) == 0x50, "terrain node stride");
static_assert(offsetof(BGSTerrainNode, pChildren) == 0x30, "child array offset");
static_assert(offsetof(BGSTerrainNode, parent) == 0x38, "parent offset");
static_assert(offsetof(BGSTerrainNode, nodeState) == 0x40, "node state offset");

class BGSQueuedObjectUpgrade
{
public:
    // The state flag a node needs before its children can replace it.
    static constexpr std::uint32_t kReadyToUpgrade = 7;
    // The state flags of a child; either one is enough.
    static constexpr std::uint32_t kChildReady = 0x120;

    bool CheckPreconditions();  // compared: 0x51c600

    void* unk00;
    BGSTerrainNode* pNode;
    std::uint32_t unk10;
    bool bCancelled;
};
static_assert(offsetof(BGSQueuedObjectUpgrade, pNode) == 8, "queued node offset");
static_assert(offsetof(BGSQueuedObjectUpgrade, bCancelled) == 0x14, "cancel flag offset");
