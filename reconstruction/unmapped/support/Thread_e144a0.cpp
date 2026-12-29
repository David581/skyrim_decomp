// Source exposure: mixed (the pinned image listing, CrashLogger class hint via Thread_e14480.h and Thread_e14ce0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xe144a0 Thread_e144a0::Configure
// CI hash: 0xe144a0 ?Configure@Thread_e144a0@@QEAAXAEBUParams_e144a0@@@Z
// Adapted bodies: none
#include "Thread_e144a0.h"

// Copy the settings, clear the run state and start if requested.
void Thread_e144a0::Configure(const Params_e144a0& params)
{
    state = 0;
    handle = nullptr;
    mode = 0;
    suspendCount = 0;
    stack = params.stack;
    priority = params.priority;
    flags = params.flags;
    proc = params.proc;
    data = params.data;
    if (params.mode)
        Start(params.mode);
}
