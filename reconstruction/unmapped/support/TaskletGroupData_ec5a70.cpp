// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec5a70 TaskletGroupData_ec5a70::TaskletGroupData_ec5a70
// Adapted bodies: none.
#include "TaskletGroupData_ec5a70.h"

// Initializes tasklet group state, creates its completion semaphore, and initializes its critical section.
TaskletGroupData_ec5a70::TaskletGroupData_ec5a70()
    : allComplete(true)
    , completionSemaphore(CreateSemaphoreA(nullptr, 0, 1, nullptr))
{
    InitializeCriticalSection(&lock);
    unk40 = false;
    unk41 = false;
    unk42 = false;
    unk44 = 0;
    unk48 = 0;
    unk4C = 0;
}
