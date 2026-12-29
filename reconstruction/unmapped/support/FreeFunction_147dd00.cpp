// Source exposure: mixed (pinned image listing and community names in the included headers).
// Code origin: adapted from this batch's FreeFunction_147e340.cpp and checked against the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0x147dd00 Function147dd00
// Adapted bodies: Function147dd00 from Function147e340 (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FreeFunction_147dd00.h"

// Destroy the job and return its storage. The other copy at 0x147e340 uses the same allocator.
void Function147dd00(QueuedJob147e340* a_job)
{
    if (a_job) {
        a_job->~QueuedJob147e340();
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_job);
        }
    }
}
