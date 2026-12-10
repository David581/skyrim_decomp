// Near miss: 69.87% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard follows the merged unit ActorValueStorage_6e2de0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x30e960 TESWorldSpace::GetCellAtIndex
// Adapted bodies: BSReadLockGuard::BSReadLockGuard, BSReadLockGuard::~BSReadLockGuard, treated as adapted (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:116 and src/RE/B/BSAtomic.cpp:121, MIT).
#include "include/30e960/TESWorldSpace_30e960.h"

TESObjectCELL* TESWorldSpace::GetCellAtIndex(std::uint32_t index)
{
    BSReadLockGuard guard(g_worldCellLock31df4d0);
    TESObjectCELL* found = nullptr;
    auto countDown = [&](TESObjectCELL* cell) {
        if (index == 0) {
            found = cell;
        }
        const VisitResult result = index != 0 ? VisitResult::kKeepVisiting : VisitResult::kStopVisit;
        --index;
        return result;
    };
    VisitResult visit = VisitResult::kKeepVisiting;
    for (auto& entry : cellMap) {
        if (visit != VisitResult::kKeepVisiting) {
            break;
        }
        visit = countDown(entry.cell);
    }
    return found;
}
