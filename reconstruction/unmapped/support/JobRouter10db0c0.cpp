// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10db0c0 DispatchJob10db0c0
// CI hash: 0x10db0c0 ?DispatchJob10db0c0@@YAHAEAUQueue10db0c0@@AEAUJob10db0c0@@@Z
// Adapted bodies: none
#include "JobRouter10db0c0.h"

// Select the handler for the job type. Two types share the same handler.
int DispatchJob10db0c0(Queue10db0c0& queue, Job10db0c0& job)
{
    bool flag = false;
    switch (job.type) {
    case 0:
        return job.router->Process1108a30(queue, job, flag);
    case 1:
        return job.router->Process110aee0(queue, job);
    case 3:
        return job.router->Process110ac40(queue, job);
    case 4:
        return job.router->Process110afd0(queue, job);
    case 6:
        return job.router->Process110b230(queue, job);
    case 7:
        return job.router->Process110b450(queue, job);
    case 8:
        return job.router->Process110b520(queue, job);
    case 9:
        return job.router->Process110b650(queue, job);
    case 10:
        return job.router->Process110b740(queue, job);
    case 11:
        return job.router->Process110b820(queue, job);
    case 5:
        return job.router->Process110b9d0(queue, job);
    case 12:
        return job.router->Process110a1b0(queue, job);
    case 13:
    case 18:
        return job.router->Process110ba80(queue, job);
    case 17:
        return job.router->Process110c490(queue, job);
    default:
        return 1;
    }
}
