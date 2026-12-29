// Source exposure: mixed (the pinned image listing; through the included headers, run-time type information, CrashLogger PDB names, community and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x60e7f0 ShutDownJobLists60e7f0
#include "FreeFunction_60e7f0.h"

// Has a step taken with every job list of a frame before they go; the merged function at 0x60ebd0 has the same steps and the same signed index.
inline void WaitForJobLists60e7f0()
{
    Helper6e4c10();
    for (std::uint32_t i = 0; i < kJobListCount; ++i) {
        HelperEbb260(g_jobLists3220a10[static_cast<std::int32_t>(i)].get());
    }
}

// The places of the array; both ends are null when it is empty.
inline JobListWithEvent** begin(JobListArray& a_lists)
{
    if (a_lists.iSize == 0) {
        return nullptr;
    }
    return static_cast<JobListWithEvent**>(a_lists.QBuffer());
}

inline JobListWithEvent** end(JobListArray& a_lists)
{
    if (a_lists.iSize == 0) {
        return nullptr;
    }
    return static_cast<JobListWithEvent**>(a_lists.QBuffer()) + a_lists.iSize;
}

// Frees every list of the array and leaves its places empty.
inline void FreeJobLists60e7f0(JobListArray& a_lists)
{
    for (JobListWithEvent*& list : a_lists) {
        if (list) {
            delete list;
            list = nullptr;
        }
    }
}

// Takes down what SetupJobLists made: waits for the lists, frees them and stops the thread that serves them.
void ShutDownJobLists60e7f0()
{
    using ServingThread = JobListManager::ServingThread;

    WaitForJobLists60e7f0();
    FreeJobLists60e7f0(g_jobLists3220a78);

    ServingThread* const thread = ServingThread::liveInstance;
    WaitForSingleObjectEx(thread->workDone.event, 0xFFFFFFFF, 0);
    thread->bShutDown = true;
    SetEvent(thread->newWork.event);
    while (thread->bRunning) {
        Sleep(0);
    }
    if (ServingThread::liveInstance) {
        ServingThread::liveInstance->~ServingThread();
        ServingThread::liveInstance = nullptr;
    }

    for (std::uint32_t i = 0; i < kJobListCount; ++i) {
        g_jobLists3220a10[i].reset();
    }
}
