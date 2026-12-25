// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1470830 AsyncJob_1470830::AsyncSlot00
// Adapted bodies: none
#include "AsyncJob_1470830.h"

// Cancels the job.
void AsyncJob_1470830::AsyncSlot00()
{
    Cancel();
}
