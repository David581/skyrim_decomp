// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling sources; the pinned image listing).
// Code origin: the walk over the table follows the merged bscore/BSTHashMap_3d5c70.h, which adapts the cited sibling bodies; the step for one character is written from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ConstIterator, BeginImpl, EndImpl and GetOccupied in the header, from the first file; ForEach, from the second (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:761
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x990f50 CharacterNameTable990f50::ForEach
// CI hash: 0x990f50 ?ForEach@CharacterNameTable990f50@@QEBA?AW4ForEachResult@BSContainer@@AEBUCharacterListStep98f600@@@Z
#include "UISaveLoadManager_990f50.h"

// Adds one character to the script list: its name and the two halves of its number. A character without a name is left out.
inline BSContainer::ForEachResult AddCharacterLine(const CharacterListStep98f600& a_step, std::uint64_t a_id, const BSFixedString& a_name)
{
    const std::uint32_t id = static_cast<std::uint32_t>(a_id);
    const std::uint32_t flags = static_cast<std::uint32_t>(a_id >> 32);
    if (a_name.GetLength() != 0) {
        a_step.movie.get()->CreateObject(&a_step.entry);
        a_step.entry.SetMember(g_string18eecd4, GFxValue(a_name.data));
        a_step.id = static_cast<double>(id);
        a_step.entry.SetMember(g_name18eece4, a_step.id);
        a_step.flags = static_cast<double>(flags);
        a_step.entry.SetMember(g_name19852f4, a_step.flags);
        a_step.manager->entryList.PushBack(a_step.entry);
    }
    return BSContainer::ForEachResult::kContinue;
}

// Adds every known character to the script list.
BSContainer::ForEachResult CharacterNameTable990f50::ForEach(const CharacterListStep98f600& a_step) const
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    ConstIterator              it = BeginImpl();
    const ConstIterator        endIt = EndImpl();
    for (; it != endIt && result == BSContainer::ForEachResult::kContinue; ++it) {
        result = AddCharacterLine(a_step, it.pCurr->key, it.pCurr->value);
    }
    return result;
}
