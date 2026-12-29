// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; community declarations; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the task, the heap and the queue interface now come from merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6628a0 BSTCommonScrapHeapMessageQueue_BSPackedTask_::Func7
// CI hash: 0x6628a0 ?Func7@BSTCommonScrapHeapMessageQueue_BSPackedTask_@@QEAA_NAEAUBSPackedTask@@@Z
// Adapted bodies: none
#include "BSTCommonScrapHeapMessageQueue_BSPackedTask__6628a0.h"

// Takes the first task out of the queue and gives its node back to the heap; false when no task waits.
bool BSTCommonScrapHeapMessageQueue_BSPackedTask_::Func7(BSPackedTask& a_out)
{
    TaskNode6628a0* const node = head;
    if (node) {
        a_out = node->task;
        head = node->next;
        heap->Deallocate(node);
        return true;
    }
    return false;
}
