// Source exposure: mixed (community declarations; permitted sibling game code; sibling-build symbol names; pinned-image observations).
// Code origin: adapted sibling query, by way of the in-tree TESNPC_3bed50 unit, with target-observed predicate
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESNPC::HasAssociationType follows the loop of TESNPC::HasFamilyRelationship in TESNPC_3bed50, which is adapted from fo4-private@1b765c70 (author-permission)
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Character/TESNPC.cpp:672
// TESNPC::HasAssociationType body: SIBLING(fo4-private@1b765c70, author-permission)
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
