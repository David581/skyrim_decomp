// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers, and names of the Fallout 4 sibling through them).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1162900 hkgpJobQueue::RunJobs1162900
// CI hash: 0x1162900 ?RunJobs1162900@hkgpJobQueue@@QEAAXXZ
// Adapted bodies: none
#include "hkgpJobQueue_1162900.h"

namespace
{
    // How many jobs wait.
    template <class T>
    inline std::int32_t GetSize(const ContainerArray<T>& a_jobs)
    {
        return a_jobs._size;
    }

    // The newest job.
    template <class T>
    inline T& GetLast(ContainerArray<T>& a_jobs)
    {
        return *(a_jobs._data + a_jobs._size - 1);
    }

    // Takes the newest job off; it is not destroyed.
    template <class T>
    inline void RemoveLast(ContainerArray<T>& a_jobs)
    {
        --a_jobs._size;
    }
}

// Works off the jobs of the queue, the newest one first, until a job tells the thread to end.
void hkgpJobQueue::RunJobs1162900()
{
    for (;;) {
        m_newJobEvent->acquire();

        IJob* job = nullptr;
        EnterCriticalSection(&m_jobsLock->section);
        if (GetSize(m_jobs) != 0) {
            job = GetLast(m_jobs);
            ++m_numPendings;
            RemoveLast(m_jobs);
            if (GetSize(m_jobs) != 0) {
                m_newJobEvent->release(1);
            }
        }
        LeaveCriticalSection(&m_jobsLock->section);
        if (!job) {
            continue;
        }

        const bool isEnd = job == reinterpret_cast<IJob*>(kEndThreadJob);
        if (!isEnd) {
            job->Run();
            delete job;
        }

        EnterCriticalSection(&m_jobsLock->section);
        --m_numPendings;
        if (GetSize(m_jobs) != 0) {
            m_newJobEvent->release(1);
        }
        LeaveCriticalSection(&m_jobsLock->section);
        m_endJobEvent->release(1);
        if (isEnd) {
            break;
        }
    }

    m_endJobEvent->release(1);
    m_endThreadEvent->release(1);
}
