// Source exposure: mixed (pinned image listing; CrashLogger PDB layout).
// Code origin: original, from the pinned image listing; the offset of the flag is also in the CrashLogger PDB layout.
// 0xfc7ef0 BSQueuedResourceCollectionBase::Functionfc7ef0
// Adapted bodies: none
#include <intrin.h>

#include "BSQueuedResourceCollectionBase_fc7ef0.h"

// Returns int, not the void of the PDB prototype: the listing returns the old flag value in eax.
// Owner kept as the file's class: the PDB name points at another class, and nothing here proves it.
// Moves queueState from 0 to 1 and returns 0 on success; otherwise returns the value found.
std::int32_t BSQueuedResourceCollectionBase::Functionfc7ef0()
{
    // The intrinsic hands back the old flag value, which is the value this function returns.
    return static_cast<std::int32_t>(_InterlockedCompareExchange(&queueState, 1, 0));
}
