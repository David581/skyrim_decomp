// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB names through the included headers).
// Code origin: written from the pinned image listing; the queues follow the merged unmapped/support/FreeFunction_12f11d0.h, the warning that of unmapped/support/EpicAuthInfo131a720.h (this project).
// SPDX-License-Identifier: CC0-1.0
// 0x13a56d0 BatchOperation_13a56d0::Complete
// CI hash: 0x13a56d0 ?Complete@BatchOperation_13a56d0@@QEAAXXZ
// Adapted bodies: CallbackQueues13a56d0::Add, WarnNoCallback13a56d0 and the constructor of FinishedCallback13a56d0, as stated in the header.
#include "BatchOperation_13a56d0.h"

// Queues the callback, with an error as its result when the operation was stopped. Logs a message when there is no callback any more.
void BatchOperation_13a56d0::Complete()
{
    if (!callback.Get()) {
        WarnNoCallback13a56d0();
        return;
    }
    if (isStopped) {
        callback->params.result = kCancelled13a56d0;
    }
    queues.Add(FinishedCallback13a56d0(callback));
}
