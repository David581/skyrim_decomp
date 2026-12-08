// Source exposure: mixed (target listing, anonymous sibling, community array declarations and unverified names).
// Origin: SIBLING(fo4-private@1b765c70, author-permission)
// Code origin: Finish and Cancel follow the sibling functions cited below; the array append is original, with community array declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/BGSDynamicPersistenceManager.cpp:47 (QueuedPromoteReferencesTask::Finish)
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/BGSDynamicPersistenceManager.cpp:59 (QueuedPromoteReferencesTask::Cancel)
// QueuedPromoteReferencesTask, Finish, Cancel, BGSDynamicPersistenceManager, instance, RemoveTask, state: GUESS(low)
// 0x204320 QueuedPromoteReferencesTask::Finish
// 0x204340 QueuedPromoteReferencesTask::Cancel
// 0x2041d0 QueuedPromoteReferencesTask::Function2041d0
#include "QueuedPromoteReferencesTask.h"
void QueuedPromoteReferencesTask::Finish() { BGSDynamicPersistenceManager::instance->RemoveTask(this); }
void QueuedPromoteReferencesTask::Cancel(int state, void*) { if (state != 5) BGSDynamicPersistenceManager::instance->RemoveTask(this); }

// Appends one entry to the task's entry array.
void QueuedPromoteReferencesTask::Function2041d0(const Entry& a_entry)
{
    entries.push_back(a_entry);
}
