// Source exposure: mixed (community headers; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9da960 SkyrimVM::ClearInventoryFilters
// Adapted bodies: none copied. BSSpinLock::Unlock resembles, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:54 (BSSpinLock::Unlock) (MIT), which was not opened; the guard follows reconstruction/bsscript/SkyrimVM_9daee0.h.
#include "SkyrimVM_9da960.h"

void SkyrimVM::ClearInventoryFilters(VMHandle scriptHandle)
{
    BSAutoLock<BSSpinLock> guard(inventoryFilterLock);
    inventoryFilters.RemoveEntry(scriptHandle);
}
