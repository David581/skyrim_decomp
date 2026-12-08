// Source exposure: mixed (community headers; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9da960 SkyrimVM::ClearInventoryFilters
// Adapted bodies: none known. The origin check reports BSSpinLock::Unlock as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:55 (MIT); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing. The guard follows reconstruction/bsscript/SkyrimVM_9daee0.h.
// BSSpinLock::Unlock resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:55 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
#include "SkyrimVM_9da960.h"

void SkyrimVM::ClearInventoryFilters(VMHandle scriptHandle)
{
    BSAutoLock<BSSpinLock> guard(inventoryFilterLock);
    inventoryFilters.RemoveEntry(scriptHandle);
}
