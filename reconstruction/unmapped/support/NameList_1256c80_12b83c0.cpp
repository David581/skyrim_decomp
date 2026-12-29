// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; the array and the search have the form of the merged unmapped/support/EntryList12b8300; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12b83c0 NameList_1256c80::Contains12b83c0
// CI hash: 0x12b83c0 ?Contains12b83c0@NameList_1256c80@@QEBA_NPEBD@Z
// Adapted bodies: none
#include "NameList_1256c80_12b83c0.h"

#include <cstring>

// True when the list has the name, spelled exactly the same. An empty list contains every name.
bool NameList_1256c80::Contains12b83c0(const char* a_name) const
{
    if (names.size > 0) {
        for (const NameText12b83c0& name : names) {
            if (std::strcmp(name.QString(), a_name) == 0) {
                return true;
            }
        }
        return false;
    }
    return true;
}
