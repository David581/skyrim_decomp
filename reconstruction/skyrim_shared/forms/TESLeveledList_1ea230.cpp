// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1ea230 TESLeveledList_1ea230::AddScriptEntry
// CI hash: 0x1ea230 ?AddScriptEntry@TESLeveledList_1ea230@@QEAAXPEAVTESForm@@GG0@Z
// Adapted bodies: none
#include "TESLeveledList_1ea230.h"

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "unmapped/support/FreeFunction_10c240.h"

// operator new[], operator delete[]: GUESS(low); the pointer array lives on the game heap
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void operator delete[](void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Adds a form to the list, remembers the new entry among those added at run time and marks the owning form as changed.
void TESLeveledList_1ea230::AddScriptEntry(TESForm* a_owner, std::uint16_t a_level, std::uint16_t a_count, TESForm* a_form)
{
    AutoMemContext context(kLeveledListContext);
    LEVELED_OBJECT* entry = InsertEntry_1e8a60(a_level, a_count, a_form, nullptr);
    if (entry) {
        LEVELED_OBJECT** oldEntries = static_cast<LEVELED_OBJECT**>(unk18);
        LEVELED_OBJECT** newEntries = new LEVELED_OBJECT*[unk13 + 1];
        Function10c240(newEntries, (unk13 + 1) * sizeof(LEVELED_OBJECT*), oldEntries, unk13 * sizeof(LEVELED_OBJECT*));
        newEntries[unk13] = entry;
        ++unk13;
        unk18 = newEntries;
        delete[] oldEntries;
        a_owner->AddChange(kScriptEntriesChanged);
    }
}
