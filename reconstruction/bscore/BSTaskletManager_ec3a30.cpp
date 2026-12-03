// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xec3a30 BSTaskletManager::OpenTaskGroup
// CI hash: 0xec3a30 ?OpenTaskGroup@BSTaskletManager@@QEAA_NPEBQEAX@Z
// Adapted bodies: none
#include "BSTaskletManager_ec3a30.h"

// BSTaskletManager::OpenTaskGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// Returns false when this manager cannot create task groups or the task pointer is null;
// otherwise returns the result of unk28 called with the task pointer.
bool BSTaskletManager::OpenTaskGroup(void* const* a_task)
{
    if (!canCreateTaskGroup || *a_task == nullptr) {
        return false;
    }
    return unk28(*a_task);
}
