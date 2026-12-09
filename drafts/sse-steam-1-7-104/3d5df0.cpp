// Near miss: 66.4% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d5df0 TESQuest::HasMappedValue3d5df0
// Adapted bodies: none
#include "include/3d5df0/TESQuest_3d5df0.h"

bool TESQuest::HasMappedValue3d5df0(const void* value)
{
    BSReadLockGuard guard(aliasAccessLock);
    bool found = false;
    for (auto it = unk0A0.begin(); it != unk0A0.end() && !found; ++it) {
        const auto* slot = it.get();
        void* mapped = slot ? slot->payload : nullptr;
        if (mapped && mapped == value) {
            found = true;
        }
    }
    return found;
}
