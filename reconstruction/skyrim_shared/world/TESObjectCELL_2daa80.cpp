// Source exposure: mixed (community declarations; the Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; merged units; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below; the walk over the map from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2daa80 TESObjectCELL::FindParentMultiBoundNode
// Adapted bodies: TESObjectCELL::FindParentMultiBoundNode from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_2_f2.cpp (CC0-1.0); there the map is a BSTHashMap, here an NiTMap
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_2_f2.cpp:210
// FindParentMultiBoundNode, parent, boundRef, map, smallest, node, bound: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_reference, referenceBound, pos, length: GUESS(low); Fallout 4 has apRef, refbound, current and volume
#include "TESObjectCELL_2daa80.h"

#include <cfloat>

// The multi-bound node that a reference of this loaded cell belongs to: the node of the reference it was placed in when it has one, else the node with the
// smallest shape that holds the whole model of the reference. Null when the cell is not loaded or no shape holds it.
BSMultiBoundNode* TESObjectCELL::FindParentMultiBoundNode(TESObjectREFR* a_reference)
{
    BSMultiBoundNode* parent = nullptr;
    if (loadedData) {
        TESObjectREFR* const boundRef = a_reference->GetMultiBoundRef();
        if (boundRef) {
            parent = GetMultiBoundNode(boundRef->GetHandle());
        }
        if (!parent) {
            const NiBound                 referenceBound = a_reference->Get3D2()->worldBound;
            const MultiBoundRefMap* const map = Function2cb160();
            MultiBoundRefMap::value_type* pos = map->GetFirstPos();
            float                         smallest = FLT_MAX;
            while (pos) {
                NiPointer<BSMultiBoundNode> node;
                map->GetNext(pos, node);
                if (node) {
                    const BSMultiBound* const bound = node->multiBound.get();
                    const float               length = bound->data ? bound->data->GetLength() : 0.0f;
                    if (length < smallest && bound->data->CheckBound(referenceBound) == kBoundInside) {
                        smallest = length;
                        parent = node.get();
                    }
                }
            }
        }
    }
    return parent;
}
