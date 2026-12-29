// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1881d0 ExtraAliasInstanceArray::LoadGame
// Adapted bodies: ExtraAliasInstanceArray::LoadGame follows the function of that name of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_f_f4.cpp:700 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_f_f4.cpp:700
#include "ExtraAliasInstanceArray_1881d0.h"

// The instanced packages of the alias, or null.
inline PackageArray* FindInstancedPackages(BGSBaseAlias* a_alias)
{
    PackageArray* packages = nullptr;
    g_table209a440.GetAt(a_alias, packages);
    return packages;
}

// Reads the quest and the alias ID, and finds the alias and its instanced packages.
inline void BGSRefAliasInstanceData::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    AutoMemContext context(0x61);
    std::uint32_t formID = 0;
    a_buffer->ReadFormID(formID);
    quest = dynamic_cast<TESQuest*>(TESForm::LookupByID(formID));
    std::uint32_t aliasID = 0;
    a_buffer->LoadDataEndian(&aliasID, sizeof(aliasID), sizeof(aliasID));
    if (quest) {
        alias = quest->GetAlias(aliasID);
    }
    if (alias) {
        instancedPackages = FindInstancedPackages(alias);
    }
}

// Takes one element out, keeping the order of the rest.
inline void DropEntry(BSTArray<BGSRefAliasInstanceData*, BSTArrayHeapAllocator>& a_array, std::uint32_t a_index)
{
    if (a_array.QSize() == 1) {
        a_array.Clear();
    } else {
        a_array.MoveItems(a_array.QItems(), a_index, a_index + 1, a_array.QSize() - a_index - 1, sizeof(BGSRefAliasInstanceData*));
        --a_array.iSize;
    }
}

// Reads the instances, then drops those whose alias no longer exists.
void ExtraAliasInstanceArray::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    BSWriteLockGuard guard(lock);
    const std::uint32_t count = a_buffer->ReadElementCount();
    aliases.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        BGSRefAliasInstanceData*& slot = aliases[i];
        BGSRefAliasInstanceData* const instance = new BGSRefAliasInstanceData();
        slot = instance;
        instance->LoadGame(a_buffer);
    }

    for (std::uint32_t i = 0; i < aliases.QSize(); ++i) {
        if (!aliases[i]->alias) {
            // NOTE: original: the instance itself is not freed.
            DropEntry(aliases, i);
            --i;
        }
    }
}
