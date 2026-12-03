// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x1270b0 (bscore/Unlock1270b0): source copied, names replaced by placeholders.
// Unlockec9f50: GUESS(low) STANDIN; original owner is unknown
// Functionec9f50: GUESS(low); provisional entry name
// 0xec9f50 Unlockec9f50::Functionec9f50
// CI hash: 0xec9f50 ?Functionec9f50@Unlockec9f50@@QEAAXXZ
#include "Unlockec9f50.h"

// guess: same compiled code as matched 0x1270b0 apart from relocated fields; its role here is not established.
void Unlockec9f50::Functionec9f50()
{
    auto* value = pointer;
    if (value) {
        long observed = value->refCount;
        long expected, desired;
        do {
            expected = observed; desired = expected - 0x1000;
            // Preserve tag bits while dropping a shared reference.
            observed = _InterlockedCompareExchange(&value->refCount, desired, expected);
        } while (observed != expected);
        if (!(desired & 0xfffff000)) delete value;
    }
}
