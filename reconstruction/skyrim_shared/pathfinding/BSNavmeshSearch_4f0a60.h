// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshSearch: EXE_RTTI
// BSNavmeshSearch::ResetNodes, SearchNode, SearchNode::Detach, link, holder, nodes, nodeCount, openCount, closedCount, scratch, tail118, tail120, tail128, unk00, unk08, unk58, unk70: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

// One pooled search node; holder is set while the node is in use.
struct SearchNode
{
    void Detach(void* nodeLink);

    std::uint64_t unk00;
    // 08
    std::uint64_t link;
    // 10
    void*         holder;
};
static_assert(0x18 == sizeof(SearchNode), "a pooled search node spans 0x18 bytes");

class BSNavmeshSearch
{
public:
    // Releases every node still in use and clears the search's counters and scratch state.
    void ResetNodes();

    std::uint8_t  unk00[0x4C];
    // 4C
    std::uint32_t nodeCount;
    // 50
    std::uint32_t openCount;
    std::uint32_t closedCount;
    std::uint8_t  unk58[0x10];
    // 68
    SearchNode*   nodes;
    std::uint64_t unk70;
    // 78
    std::uint8_t  scratch[0xA0];
    // 118
    std::uint64_t tail118;
    std::uint64_t tail120;
    std::uint64_t tail128;
};
