// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9db8a0 SkyrimVM::Handle
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "SkyrimVM_9db8a0.h"

std::uint32_t SkyrimVM::Handle(const TESCellFullyLoadedEvent* event, void*)
{
    if (auto* cell = event->cell) {
        CellLoadVisitor visitor{this};
        SpinLockGuard guard(&cell->referenceLock);
        cell->references.ForEach(&visitor);
    }
    return 0;
}
