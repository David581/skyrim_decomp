// Source exposure: mixed (CrashLogger PDB names, community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x6f6030 AIProcess::GetLipFileFailed
// 0x6f6070 AIProcess::GetLipAnim
#include "AIProcess_6f6030.h"

bool AIProcess::GetLipFileFailed() const
{
    const HighProcessData* data = high;
    if (data && data->lipTask) {
        const std::uint32_t state = data->lipTask->state & LipTask::kStateMask;
        if (state == 0x50000000 || state == 0) {
            return true;
        }
    }
    return false;
}

void* AIProcess::GetLipAnim() const
{
    const HighProcessData* data = high;
    if (data && data->lipTask) {
        const std::uint32_t state = data->lipTask->state & LipTask::kStateMask;
        if (state == 0x30000000 || state == 0x40000000) {
            const LipTask* task = data->lipTask.get();
            return task ? task->lipAnim : nullptr;
        }
    }
    return nullptr;
}
