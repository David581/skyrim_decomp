// Source exposure: mixed (pinned image listing and community names in the included headers).
// Code origin: cleanup from the pinned image using the job view in the paired header.
// SPDX-License-Identifier: CC0-1.0
// 0x147e340 Function147e340
// Adapted bodies: none in this file.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FreeFunction_147e340.h"

// Destroy the job and return its storage. The other copy at 0x147dd00 uses the same allocator.
void Function147e340(QueuedJob147e340* a_job)
{
    if (a_job) {
        a_job->~QueuedJob147e340();
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_job);
        }
    }
}
