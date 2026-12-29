// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through BGSSaveGameBuffer_17ad80.h; sibling declarations through bscore/BSSimpleList.h).
// Code origin: original reconstruction from the pinned image listing; the loop over the extra lists follows the merged skyrim_shared/inventory/InventoryEntryData_22a570.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6dda60 Function6dda60
// CI hash: 0x6dda60 ?Function6dda60@@YAXPEBV?$BSTArray@USavedItem6dda60@@VBSTArrayHeapAllocator@@@@PEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "FreeFunction_6dda60.h"

// Saves the number of items, then each item with its extra data, as an inventory entry does, and its owner.
void Function6dda60(const BSTArray<SavedItem6dda60>* a_items, BGSSaveGameBuffer* a_buffer)
{
    const std::uint32_t count = a_items->size();
    a_buffer->SaveValue(count);

    for (auto it = a_items->begin(); it != a_items->end(); ++it) {
        const SavedItem6dda60&       item = *it;
        BSSimpleList<ExtraDataList*> extraLists;
        a_buffer->SaveForm(item.object, 0);
        extraLists.AddHead(item.extraList);

        std::uint32_t       savedCount = 0;
        const std::uint32_t position = a_buffer->StartVariableSizedValue();
        for (const BSSimpleList<ExtraDataList*>* node = &extraLists; node; node = node->m_pkNext) {
            if (node->m_item) {
                SaveExtraList_1749e0(node->m_item, a_buffer);
                ++savedCount;
            }
        }
        a_buffer->SaveVariableSizedValue(savedCount, position);

        a_buffer->SaveForm(item.owner, 0);
    }
}
