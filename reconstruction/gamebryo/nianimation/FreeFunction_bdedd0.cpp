// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, momusdigital sibling declarations, sibling-build symbol names, run-time type information and reflection data).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbdedd0 Functionbdedd0
// CI hash: 0xbdedd0 ?Functionbdedd0@@YAPEAVhkbBehaviorGraph_accb40@@PEAVhkbCharacter@@PEAV1@@Z
// GetSharedGenerator, GetGraphGenerator, a_graph, generator, graph, seed, kNoLimit: GUESS(low)
// Adapted bodies: none known
#include "FreeFunction_bdedd0.h"

namespace
{
    constexpr std::uint32_t kNoLimit = 0xFFFFFFFF;  // the bound of the draw, the largest there is
}

// The game's shared generator, which is made on first use.
inline Generator_ce4400& GetSharedGenerator()
{
    static Generator_ce4400 generator;
    return generator;
}

// The generator of a graph; null when the graph has none.
inline RandomGenerator_bdedd0* GetGraphGenerator(const hkbBehaviorGraph_accb40& a_graph)
{
    return static_cast<RandomGenerator_bdedd0*>(a_graph.pseudoRandomGenerator);
}

// Gives the character its own copy of a_template, with a random seed when the setting asks for one, and returns the copy.
hkbBehaviorGraph_accb40* Functionbdedd0(hkbCharacter* a_character, hkbBehaviorGraph_accb40* a_template)
{
    hkbBehaviorGraph_accb40* const graph = a_template->Functionaccb40(nullptr);
    if (graph) {
        const RandomGenerator_bdedd0* const generator = GetGraphGenerator(*graph);
        if (generator && g_graphSeedSetting20c5cc0.data.b) {
            const std::uint32_t seed = GetSharedGenerator().Functionce44e0(kNoLimit);
            GetGraphGenerator(*graph)->Restart(seed);  // NOTE: original reads the pointer again after the draw
        }
    }
    a_character->SetBehaviorGraph(graph);
    return graph;
}
