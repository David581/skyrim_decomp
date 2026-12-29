// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1140590 LabelComponents_1140590
// CI hash: 0x1140590 ?LabelComponents_1140590@@YAHPEAUMesh_1140590@@@Z
#include "Mesh_1140590.h"

// Label and count the connected components of the mesh.
int LabelComponents_1140590(Mesh_1140590* mesh)
{
    int components = 0;
    for (auto* face = mesh->first; face; face = face->next) {
        face->component = -1;
    }

    EdgeFrontier_1140590 stack;
    for (auto* face = mesh->first; face; face = face->next) {
        if (face->component != -1) {
            continue;
        }

        stack.count = 0;
        stack.Push({face, 0});
        stack.Push({face, 1});
        stack.Push({face, 2});
        face->component = components++;
        do {
            const auto edge = stack.Back();
            auto* other = edge.Neighbor();
            const int index = edge.face->neighbors[edge.index] & 3;
            --stack.count;
            if (other && other->component == -1) {
                other->component = components - 1;
                // The two packed permutations select the remaining sides of the triangle.
                stack.Push({other, (9 >> (index * 2)) & 3});
                stack.Push({other, (18 >> (index * 2)) & 3});
            }
        } while (stack.count);
    }
    return components;
}
