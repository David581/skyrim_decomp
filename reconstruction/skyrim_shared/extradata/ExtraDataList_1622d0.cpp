// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1622d0 ExtraDataList::Function1622d0
// Adapted bodies: none
#include "ExtraDataList_1622d0.h"

// Passes the package and flag on to the run-once packages record, adding the record first when
// the list has none.
void ExtraDataList::Function1622d0(TESPackage* package, bool flag)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraRunOncePacks* extra = static_cast<ExtraRunOncePacks*>(GetByType(ExtraDataType::kRunOncePacks));
    if (!extra) {
        extra = new ExtraRunOncePacks();
        Add(extra);
    }
    extra->Function1827d0(package, flag);
}
