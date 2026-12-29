// Source exposure: mixed (community headers and names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array and map declarations are the included ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x120a720 Function120a720
// Adapted bodies: none; the array members are those of the included bscore/BSTArray_ce0980.h.
#include "FreeFunction_120a720.h"

// In mode 0, collects once each item of the entries a_first to a_last that the map holds, then handles the first and the
// last of the collected items; with nothing collected, or in mode 1, hands the list and the map on.
void Function120a720(std::uint16_t a_mode, BSScrapArray<Item120a0b0*>& a_items, Group_120a720& a_group,
    std::uint32_t a_first, void* a_firstArg, std::uint32_t a_last, void* a_lastArg, const FilterMap120a0b0* a_map)
{
    if (a_mode == 0) {
        for (std::uint32_t i = a_first; i <= a_last; ++i) {
            Item120a0b0* const item = a_group.entries[i].item;
            if (a_map->Contains(item->key)) {
                if (a_items.Find(item) == BSScrapArray<Item120a0b0*>::kNotFound) {
                    a_items.Add(item);
                }
            }
        }
        if (a_items.empty()) {
            Function120a8f0(a_items, a_map);
        } else if (a_items.size() <= g_limit20d42c0) {
            Item120a0b0* const front = a_items[0];
            Item120a0b0* const back = a_items[a_items.size() - 1];
            if (front && back) {
                Function120a0b0(reinterpret_cast<OutputList120a0b0*>(&a_items), reinterpret_cast<Source120a0b0*>(front),
                    a_firstArg, a_map);
                Function120a0b0(reinterpret_cast<OutputList120a0b0*>(&a_items), reinterpret_cast<Source120a0b0*>(back),
                    a_lastArg, a_map);
            }
        }
    } else if (a_mode == 1) {
        Function120a8f0(a_items, a_map);
    }
}
