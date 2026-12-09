// Near miss: 91.32% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESNPC member names from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3bebf0 TESNPC::Function3bebf0
// Adapted bodies: none
#include "include/3bebf0/TESNPC_3bebf0.h"

void TESNPC::Function3bebf0(BGSRelationship* relationship)
{
    if (relationships) {
        const std::uint32_t index = relationships->Find(relationship);
        if (index != static_cast<std::uint32_t>(-1)) {
            relationships->RemoveAt(index);
            if (relationships->empty()) {
                delete relationships;
                relationships = nullptr;
            }
        }
    }
}
