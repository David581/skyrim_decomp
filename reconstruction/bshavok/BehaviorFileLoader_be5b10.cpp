// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbe5b10 BehaviorFileLoader::LoadBehavior
// CI hash: 0xbe5b10 ?LoadBehavior@BehaviorFileLoader@@SAPEAVhkbBehaviorGraph@@PEBD0AEAVhkbAssetLoader@@AEAV?$BSScrapArray@PEAVhkbBehaviorGraph@@@@@Z
// Adapted bodies: none.
#include "BehaviorFileLoader_be5b10.h"

// Loads a behavior graph and the graphs it refers to, and lists each of them once; null when one of them is missing.
hkbBehaviorGraph* BehaviorFileLoader::LoadBehavior(const char* a_folder, const char* a_name, hkbAssetLoader& a_loader, BSScrapArray<hkbBehaviorGraph*>& a_graphs)
{
    constexpr std::uint32_t kNotFound = 0xFFFFFFFF;
    constexpr std::uint32_t kWalkFlags = 6;

    hkbBehaviorGraph* graph = static_cast<hkbBehaviorGraph*>(a_loader.Load(a_folder, a_name, g_behaviorGraphClass));
    if (graph) {
        std::uint32_t       found = kNotFound;
        const std::uint32_t count = a_graphs.size();
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if (a_graphs[i] == graph) {
                found = i;
            }
        }
        if (found == kNotFound) {
            a_graphs.Add(graph);
        }

        hkbNodeWalker     walker(kWalkFlags, graph->rootGenerator);
        GraphNode_be5b10* node;
        do {
            node = walker.Next();
            if (node && node->getClassType() == hkbBehaviorReferenceGenerator::staticClass()) {
                auto*             reference = static_cast<hkbBehaviorReferenceGenerator*>(node);
                const char*       name = GetText(reference->behaviorName);
                hkbBehaviorGraph* loaded = nullptr;
                if (name) {
                    loaded = LoadBehavior(a_folder, name, a_loader, a_graphs);
                }
                if (!loaded) {
                    graph = nullptr;
                    break;
                }
                reference->userData = 1;
                reference->setBehavior(loaded);
            }
        } while (node);
    }
    return graph;
}
