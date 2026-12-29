// Source exposure: mixed (community declarations; 2013 map symbol names, sibling symbol-file names and the image's run-time type information through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk in the .cpp follows bsscript/Script_3463b0.cpp; names as labelled below
// Adapted bodies: the loop of Function25bb30, from Script::ClearAllProfilerTimers in bsscript/Script_3463b0.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESDataHandler::formArrays: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view, declared again because the merged views see the arrays as TESNPC (skyrim/controls/TESDataHandler_1b7260.h) or TESForm (skyrim/papyrus/Game_a25690.h), and the included BGSAddonNode derives from neither
// g_dataHandler219ded8: GUESS(low); as in merged units
// AddonNodeFinder25bb30, Function25bb30, kAddonNodeFormType, unk000, index, found, a_index, a_node, it, finder: GUESS(low)
// BGSAddonNode, BGSAddonNode::index: from skyrim_shared/world/BGSAddonNode_25b710.h; BSTArray, BSTArrayHeapAllocator, BSTArrayIterator, Begin, End: from skyrim_shared/forms/BGSListForm_3202f0.h; BSContainer, ForEachResult, kStop, kContinue: from bscore/ForEachResult.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ForEachResult.h"
#include "../world/BGSAddonNode_25b710.h"
#include "BGSListForm_3202f0.h"

// The form-type index of addon nodes.
constexpr std::size_t kAddonNodeFormType = 0x5E;

class TESDataHandler
{
public:
    std::uint64_t                                  unk000[2];         // 000
    BSTArray<BGSAddonNode*, BSTArrayHeapAllocator> formArrays[0x8A];  // 010; one array per form type, viewed with the element type used here
};
static_assert(offsetof(TESDataHandler, formArrays) + kAddonNodeFormType * sizeof(BSTArray<BGSAddonNode*, BSTArrayHeapAllocator>) == 0x8E0, "the array of addon nodes");
extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

// Looks for the addon node with a given index.
class AddonNodeFinder25bb30
{
public:
    // Starts without a result.
    explicit AddonNodeFinder25bb30(std::int32_t a_index) : index(a_index), found(nullptr) {}

    // Keeps a node with the wanted index and ends the walk there.
    BSContainer::ForEachResult operator()(BGSAddonNode* a_node)
    {
        if (a_node && a_node->index == index) {
            found = a_node;
            return BSContainer::ForEachResult::kStop;
        }
        return BSContainer::ForEachResult::kContinue;
    }

    std::int32_t  index;  // 00
    BGSAddonNode* found;  // 08
};

BGSAddonNode* Function25bb30(std::int32_t a_index);  // compared: 0x25bb30
