// Source exposure: mixed (community headers; sibling game-code names and body, through a merged unit; the pinned image listing and its run-time type names; the sources of the included headers).
// Code origin: the walk follows the merged BGSDestructibleObjectForm_1d4b90::CollectDamageStages (reconstruction/skyrim_shared/forms/BGSDestructibleObjectForm_1d4b90.cpp); BSTArray::Add comes from reconstruction/bscore/BSTArray_3aa130.h; the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through reconstruction/bscore/BSTArray_3aa130.h
// BGSDestructibleObjectForm_1d4fe0: EXE_RTTI GUESS(low); suffixed view; the caller at 0x1d36e0 hands its own object on as the first argument
// CollectModelSwapNodes, NodeArray, a_object, a_nodes: GUESS(low)
// ChildWalk_1d4fe0, HasMore, Current, Next, index, children, a_children: GUESS(low); that the walk over the children is an object is a guess from the compiled order
// NiAVObject, NiNode, ChildArray, BSTArrayHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSTArray_3aa130.h"
#include "skyrim_shared/forms/BGSDestructibleObjectForm.h"
#include "unmapped/support/FreeFunction_225f90.h"

// Where a walk over the children of a node is.
struct ChildWalk_1d4fe0
{
    // Starts at the first child.
    explicit ChildWalk_1d4fe0(const ChildArray& a_children) : index(0), children(a_children) {}

    // Tells whether there is a child left.
    bool HasMore() const { return index < children.firstFree; }
    // The child at this place; may be null.
    NiAVObject* Current() const { return children[index]; }
    // Goes to the next child.
    void Next() { ++index; }

    std::uint32_t     index;     // 00
    const ChildArray& children;  // 08
};

using NodeArray = BSTArray<NiNode*, BSTArrayHeapAllocator>;

// The merged BGSDestructibleObjectForm does not declare the walks over the object tree.
class BGSDestructibleObjectForm_1d4fe0 : public BGSDestructibleObjectForm
{
public:
    // Appends the nodes that mark where another model goes, the given object and everything under it included.
    void CollectModelSwapNodes(NiAVObject* a_object, NodeArray& a_nodes);  // compared: 0x1d4fe0
};
