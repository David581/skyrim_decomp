// Source exposure: mixed (sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf9f00 hkJobQueue_bf9f00::getQueueIndexForJob
// CI hash: 0xbf9f00 ?getQueueIndexForJob@hkJobQueue_bf9f00@@QEAAHAEBUhkJob@@@Z
// Adapted bodies: none.
#include "hkJobQueue_bf9f00.h"

// The queue a job goes into: the one made for its kind, or the common one of its type.
int hkJobQueue_bf9f00::getQueueIndexForJob(const hkJob& a_job)
{
    for (int i = 0; i < numCustomQueues; ++i) {
        if (a_job.jobType == customQueues[i].jobType && a_job.jobSubType == customQueues[i].jobSubType) {
            return customQueues[i].queueIndex;
        }
    }
    return a_job.jobType + firstTypeQueue;
}
