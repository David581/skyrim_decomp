// Source exposure: mixed (community declarations; sibling-build symbol names; pinned-image observations).
// Code origin: original reconstruction following the in-tree TESNPC_3bed50 unit; names as labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// array, found, relationship: GUESS(low)
// 0x3bed00 TESNPC::HasAssociationType
#include "TESNPC_3bed00.h"

// Check whether any relationship uses the given association type.
bool TESNPC::HasAssociationType(BGSAssociationType* a_type) const
{
    auto* array = relationships;
    if (array) {
        bool found = false;
        if (array->count) {
            for (auto* relationship : *array) {
                if (relationship && relationship->assocType == a_type) {
                    found = true;
                    break;
                }
            }
        }
        return found;
    }
    return false;
}
