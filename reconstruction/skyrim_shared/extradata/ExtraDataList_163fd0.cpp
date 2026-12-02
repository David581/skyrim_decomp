// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x163fd0 ExtraDataList::GetHeadingTargetRefHandleId
// CI hash: 0x163fd0 ?GetHeadingTargetRefHandleId@ExtraDataList@@QEAA?AUObjectRefHandle@@XZ
// Adapted bodies: none
#include "ExtraDataList_163fd0.h"

// Returns the heading target reference handle from ExtraHeadingTarget (type 0x45), or the invalid handle if absent.
// CrashLogger PDB names this BSExtraDataList::GetHeadingTargetRefHandleId; kept on ExtraDataList to match the unit class.
ObjectRefHandle ExtraDataList::GetHeadingTargetRefHandleId() {
    auto* extra = static_cast<ExtraHeadingTarget*>(GetExtraData(0x45));
    if (extra != nullptr) {
        return extra->target;
    }
    return g_invalidRefHandle;
}
