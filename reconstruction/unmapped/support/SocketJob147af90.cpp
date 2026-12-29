// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: the classes follow the merged Object1479b90.h of unmapped/support, the body is written from the pinned image listing; offsets are checked against it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x147af90 SocketJob147af90::Slot05
// Adapted bodies: the first half of Slot05, from OwnedOperation::SetOwner in unmapped/support/OwnedOperation_1422230.h; the members of SocketJob147af90, from Object1479b90 in unmapped/support/Object1479b90.h (both this project, CC0-1.0)
#include "SocketJob147af90.h"

// Ends the job with an error; a job that already has one ignores the call. The first error is kept and stops the job, then a_error goes to
// the callback and, while the children are locked, to every child.
void SocketJob147af90::Slot05(std::uint64_t a_error)
{
    if (error.load(std::memory_order_relaxed) == 0) {
        std::uint64_t expected = 0;
        if (error.compare_exchange_strong(expected, a_error)) {
            if (!stopped.exchange(true)) {
                Slot04();
            }
        }
        callback->params.result = a_error;

        LockGuard_12f9b10 guard(&lock);
        for (bnet::UniquePtr<Job130a960> *child = children.begin(), *const end = children.end(); child != end; ++child) {
            (*child)->Slot05(a_error);
        }
    }
}
