// Source exposure: mixed (community headers; sibling names; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original, from the pinned image listing; the child record layout follows the Fallout 4 PDB
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc7a30 QueuedFile::GetAllChildrenFinished
// CI hash: 0xfc7a30 ?GetAllChildrenFinished@QueuedFile@@QEBA_NXZ
// Adapted bodies: none
#include "QueuedFile_fc7a30.h"

// Returns true when there is no child record or the finished count equals the child count.
bool QueuedFile::GetAllChildrenFinished() const
{
    QueuedChildren* record = children;
    if (record) {
        const std::uint32_t childCount = record->pChildrenA.size();
        return childCount == record->iNumChildrenFinished;
    }
    return true;
}
