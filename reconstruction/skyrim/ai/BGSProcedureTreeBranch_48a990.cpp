// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations; the public Fallout 4 sibling decompilation; the sources of the included headers).
// Code origin: adapted from the Fallout 4 decompilation, the function cited below, and corrected to the pinned image listing; the factory follows the merged units on the same tables.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_5_o2.cpp:2136
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x48a990 BGSProcedureTreeBranch::Copy
// CI hash: 0x48a990 ?Copy@BGSProcedureTreeBranch@@UEAAXPEBVIProcedureTreeItem@@PEAVTESForm@@@Z
// Adapted bodies: BGSProcedureTreeBranch::Copy, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_5_o2.cpp:2136, CC0-1.0
#include "BGSProcedureTreeBranch_48a990.h"

// Copies another branch: its conditions, its flags, a copy of each of its items, and its data.
void BGSProcedureTreeBranch::Copy(const IProcedureTreeItem* a_other, TESForm* a_owner)
{
    constexpr std::uint32_t kTreeContext = 0x73;

    const BGSProcedureTreeBranch* const other = static_cast<const BGSProcedureTreeBranch*>(a_other);
    condition.CopyFrom4a6ab0(other->condition, a_owner);
    uiFlags = other->uiFlags;
    const std::uint32_t count = other->children._size;
    children.Reserve(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        const BSFixedString&   name = other->children[i]->GetName();
        IProcedureTreeItem*    item = nullptr;
        TreeItemCreator* const creator = TreeItemFactory::GetSingleton().GetCreator(name);
        if (creator) {
            item = creator->Create();
        }
        children.Push(item);
        IProcedureTreeItem* const made = children[i];
        made->Copy(other->children[i], a_owner);
    }

    if (HasData()) {
        BranchData* data = nullptr;
        if (other->GetData()) {
            const AutoMemContext context(kTreeContext);
            data = new BranchData();
            *data = *other->GetData();
        }
        SetData(data);
    }
}
