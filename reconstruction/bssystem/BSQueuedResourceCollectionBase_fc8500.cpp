// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; member names as labelled in the header.
// 0xfc8500 BSQueuedResourceCollectionBase::Functionfc8500
// CI hash: 0xfc8500 ?Functionfc8500@BSQueuedResourceCollectionBase@@QEAAXXZ
// Adapted bodies: none
#include "BSQueuedResourceCollectionBase_fc8500.h"

#include <intrin.h>

// With nothing pending and the state at 0 or 1, moves the state to 4 in one atomic step.
// When that step wins, needNotifyFlag records whether the old state was 1.
// Owner: the class whose pendingCount and needNotifyFlag sit at these offsets in the CrashLogger layout.
void BSQueuedResourceCollectionBase::Functionfc8500()
{
    if (pendingCount == 0) {
        std::uint32_t previous = static_cast<std::uint32_t>(state0C);
        if (previous <= 1) {
            long expected = static_cast<long>(previous);
            // claim the transition atomically against other threads
            bool won = _InterlockedCompareExchange(&state0C, 4, expected) == expected;
            // order the state change before anything that follows
            _mm_mfence();
            if (won) {
                // publish the new state before setting the notify flag
                _mm_mfence();
                needNotifyFlag = previous == 1;
            }
        }
    }
}
