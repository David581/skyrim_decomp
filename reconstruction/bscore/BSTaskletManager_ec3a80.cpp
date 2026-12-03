// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xec3a80 BSTaskletManager::CloseTaskGroup
// CI hash: 0xec3a80 ?CloseTaskGroup@BSTaskletManager@@QEAA_NPEBQEAX@Z
// Adapted bodies: none
#include "BSTaskletManager_ec3a80.h"

// BSTaskletManager::CloseTaskGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// Returns false when canCreateTaskGroup is clear or the pointer read through a_task is null;
// otherwise returns the result of unk38 called with that pointer.
bool BSTaskletManager::CloseTaskGroup(void* const* a_task)
{
    if (!canCreateTaskGroup || *a_task == nullptr) {
        return false;
    }
    return unk38(*a_task);
}
