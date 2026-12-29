// Source exposure: mixed (the pinned image listing; through bscore/BSScrapArray.h: community declarations, CrashLogger PDB names, run-time type information and sibling sources, as cited there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11eeb60 Function11eeb60
// CI hash: 0x11eeb60 ?Function11eeb60@@YAXPEAXPEBUNode_11eeb60@@PEAV?$BSScrapArray@PEBUNode_11eeb60@@@@@Z
// Adapted bodies: none
#include "FreeFunction_11eeb60.h"

namespace
{
    // The place of the first item equal to a_value, or 0xFFFFFFFF when there is none.
    inline std::uint32_t Find_11eeb60(const BSScrapArray<const Node_11eeb60*>& a_array, const Node_11eeb60* const& a_value)
    {
        std::uint32_t found = 0xFFFFFFFFu;
        const std::uint32_t count = a_array.size();
        for (std::uint32_t i = 0; i < count && found == 0xFFFFFFFFu; ++i) {
            if (a_array.data()[i] == a_value) {
                found = i;
            }
        }
        return found;
    }

    // Appends a_value unless the array holds it already.
    inline void AddUnique_11eeb60(BSScrapArray<const Node_11eeb60*>& a_array, const Node_11eeb60* const& a_value)
    {
        if (Find_11eeb60(a_array, a_value) == 0xFFFFFFFFu) {
            a_array.Add(a_value);
        }
    }
}

// Collects each neighbour of a_node, without a_node itself, from its edges into a_out.
void Function11eeb60(void* a_self, const Node_11eeb60* a_node, BSScrapArray<const Node_11eeb60*>* a_out)
{
    a_out->clear(false);

    for (std::uint32_t i = 0; i < a_node->edges.size; ++i) {
        for (std::int32_t j = 0; j < 3; ++j) {
            const Node_11eeb60* const neighbor = a_node->edges[i]->nodes[j];
            if (neighbor != a_node) {
                AddUnique_11eeb60(*a_out, neighbor);
            }
        }
    }
}
