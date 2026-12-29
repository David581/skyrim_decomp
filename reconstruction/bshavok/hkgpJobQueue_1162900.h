// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers, and names of the Fallout 4 sibling through them).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpJobQueue, hkgpJobQueue::IJob, m_jobsLock, m_newJobEvent, m_endJobEvent, m_endThreadEvent, m_jobs, m_numPendings: from hkgpJobQueue_1162590.h, labelled there
// hkgpJobQueue::IJob::~IJob, hkgpJobQueue::IJob::Run, hkgpJobQueue::RunJobs1162900, GetSize, GetLast, RemoveLast, a_jobs, job, isEnd: GUESS(low)
#pragma once

#include "bshavok/hkgpJobQueue_1162590.h"

// One piece of work for a thread of the queue.
struct hkgpJobQueue::IJob
{
    virtual ~IJob();
    virtual void Run();
};
