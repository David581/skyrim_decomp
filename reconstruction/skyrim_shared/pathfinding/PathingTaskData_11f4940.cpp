// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x11f4940 PathingTaskData::ProcessPhysicsPath
// Adapted bodies: none
#include "PathingTaskData_11f4940.h"

void PathingTaskData::ProcessPhysicsPath()
{
    PreparePhysicsPath();
    if (!physicsQueued && !physicsDone) {
        physicsQueued = false;
        BSTasklet tasklet(this);
        PathingTaskGroup* const taskGroup = *GetPathingTaskGroup();
        BSWin32TaskletManager::GetSingleton()->AttachTask(taskGroup, tasklet, false);
    }
}
