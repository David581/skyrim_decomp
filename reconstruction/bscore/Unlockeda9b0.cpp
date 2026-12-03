// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x1270b0 (bscore/Unlock1270b0): source copied, names replaced by placeholders.
// Unlockeda9b0: GUESS(low) STANDIN; original owner is unknown
// Functioneda9b0: GUESS(low); provisional entry name
// 0xeda9b0 Unlockeda9b0::Functioneda9b0
// CI hash: 0xeda9b0 ?Functioneda9b0@Unlockeda9b0@@QEAAXXZ
#include "Unlockeda9b0.h"

// guess: same compiled code as matched 0x1270b0 apart from relocated fields; its role here is not established.
void Unlockeda9b0::Functioneda9b0()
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
