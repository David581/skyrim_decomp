// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the queues, the warning and the classes of the callback come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// 0x13ab230 LoginOperation_13ab230::Complete
// CI hash: 0x13ab230 ?Complete@LoginOperation_13ab230@@QEAAXXZ
// Adapted bodies: none.
#include "LoginOperation_13ab230.h"

// Queues the callback: with an error as its result when the login was stopped, with the reply when no error is known.
// Logs a message when there is no callback any more.
void LoginOperation_13ab230::Complete()
{
    // NOTE: original ignores the answer, and uses the player below without a null check
    HasPlayer_13aa5e0();
    {
        const std::shared_ptr<void> player = source.Function1305a60();
        static_cast<LoginPlayer13ab230*>(player.get())->Function1308510(false);
    }

    if (!callback.Get()) {
        WarnNoCallback13a56d0();
        return;
    }
    if (isStopped) {
        callback->params.result = kCancelled13a56d0;
    } else if (!callback->GetResult()) {
        SetReply13ab230(*callback.Get(), std::move(reply));
    }
    queues.Add(FinishedCallback13a56d0(callback));
}
