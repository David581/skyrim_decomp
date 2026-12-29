// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe4b30 g_jobQueue33187f0 (initializer)
// CI hash: 0xe4b30 ??__Eg_jobQueue33187f0@@YAXXZ
// Adapted bodies: none.
#include "JobQueue_e4b30.h"

// A job queue; it follows the semaphore g_jobSemaphore33187e8.
JobQueue_e4b30 g_jobQueue33187f0;
