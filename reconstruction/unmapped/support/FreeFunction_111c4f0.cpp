// Source exposure: mixed (the pinned image listing and the community, sibling and symbol sources labelled by bshavok/FreeFunction_111c6b0.h and bshavok/hkBool.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x111c4f0 CollectEdges111c4f0
// CI hash: 0x111c4f0 ?CollectEdges111c4f0@@YAXAEBUMergeSettings@@AEBUMesh111c4f0@@PEAXGAEBUEdge111c4f0@@2PEAPEAUMergeContext@@AEAU?$ContainerArray@UEntry111c4f0@@UhkContainerHeapAllocator@@_K@@@Z
// Adapted bodies: none
#include "FreeFunction_111c4f0.h"

// Walk the ring of edges, sort by distance and merge close entries.
void CollectEdges111c4f0(const MergeSettings& settings, const Mesh111c4f0& mesh, void* value, std::uint16_t index, const Edge111c4f0& edge, void* origin, MergeContext** context, ContainerArray<Entry111c4f0>& output)
{
    constexpr float kSelfDistance = 4.0f;
    if (mesh.count == 1) {
        return;
    }
    const auto* points = mesh.points;
    const auto* edges = mesh.edges;
    const auto* start = &edges[edge.next];
    const auto* current = start;
    do {
        const float distance = current->point == index ? kSelfDistance :
            Measure1118ea0(settings, points[current->point], value, origin, context);
        auto& entry = *Expand(output, 1);
        entry.edge = current;
        entry.distance = distance;
        current = &edges[edges[current->twin].next];
    } while (current != start);
    if (output._size > 1) {
        Sort111f970(output._data, 0, output._size - 1, Less111f750);
    }
    Merge111c6b0(settings, mesh, value, edge, origin, context, output);
}
