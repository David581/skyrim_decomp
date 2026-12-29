// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from CrashLogger PDB declarations and the pinned image listing; the group data now has a real critical section.
// SPDX-License-Identifier: CC0-1.0
// 0xec5690 BSWin32TaskletManager::CloseTaskGroupData
// CI hash: 0xec5690 ?CloseTaskGroupData@BSWin32TaskletManager@@QEAA_NPEAVBSTaskletGroupData@@@Z
// Adapted bodies: none
#include "BSWin32TaskletManager_ec5690.h"

// Closes a group that is in use, so that it takes no more tasklets; false when the group is not in use.
bool BSWin32TaskletManager::CloseTaskGroupData(BSTaskletGroupData* a_data)
{
    EnterCriticalSection(&a_data->lock);
    bool closed;
    if (a_data->unk40) {
        a_data->unk41 = false;
        closed = true;
    } else {
        closed = false;
    }
    LeaveCriticalSection(&a_data->lock);
    return closed;
}
