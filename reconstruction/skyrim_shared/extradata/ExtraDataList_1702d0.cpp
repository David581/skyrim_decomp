// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1702d0 ExtraDataList::ClearEditorID1702d0
// CI hash: 0x1702d0 ?ClearEditorID1702d0@ExtraDataList@@QEAAXXZ
// Adapted bodies: none in this unit; the shared AutoMemContext header names its own.
#include "ExtraDataList_1702d0.h"

void ExtraDataList::ClearEditorID1702d0()
{
    AutoMemContext context(kEditorIDContext);
    BSWriteLockGuard guard(_lock);
    auto* named = static_cast<ExtraEditorID*>(GetByType(ExtraEditorID::recordKind));
    if (!named) {
        return;
    }
    named->editorID = BSFixedString(g_emptyText1b58020);
    RemoveExtra17fa30(named, true);
}
