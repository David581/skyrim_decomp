// Source exposure: mixed (the pinned image listing; run-time type information; community names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfc57d0 BSTaskManager_fc57d0::AddTask
// CI hash: 0xfc57d0 ?AddTask@BSTaskManager_fc57d0@@UEAA_NVTaskReference_fc57d0@@@Z
// Adapted bodies: none
#include "BSTaskManager_fc57d0.h"

// Offers the task to one queue after the other until one takes it.
bool BSTaskManager_fc57d0::AddTask(TaskReference_fc57d0 a_task)
{
    bool added = false;
    for (std::uint32_t i = 0; i < queueCount && !added; ++i) {
        added = AddTaskToQueue(i, a_task);
    }
    return added;
}
