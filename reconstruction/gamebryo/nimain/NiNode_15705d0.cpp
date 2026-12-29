// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x15705d0 BSOrderedNode::BSOrderedNode
// CI hash: 0x15705d0 ??0BSOrderedNode@@QEAA@GPEBVNiBound@@@Z
// Adapted bodies: BSOrderedNode::BSOrderedNode, from src/f4staging/f4blk_1428b0000_e_f2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiNode_15705d0.h"

// Takes the bound the children are ordered by; a bound with a size also fixes the bound of the node.
BSOrderedNode::BSOrderedNode(std::uint16_t a_childCapacity, const NiBound* a_bound) :
    BSNiNode(a_childCapacity, true)
{
    if (a_bound) {
        orderedBound.Set(a_bound->center, a_bound->radius);
    } else {
        orderedBound.SetDefault();
    }

    useStaticBound = a_bound != nullptr;
    SetFixedBound(useStaticBound && 0.0f != orderedBound.radius);
}
