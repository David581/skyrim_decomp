// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfc8500 BSQueuedResourceCollectionBase::Functionfc8500
// CI hash: 0xfc8500 ?Functionfc8500@BSQueuedResourceCollectionBase@@QEAAXXZ
// Adapted bodies: none
#include "BSQueuedResourceCollectionBase_fc8500.h"

#include <intrin.h>

// Moves the state word from 0 or 1 to 4 with one compare-exchange, but only when flag50
// is zero and the state is 1 or less. On success, flag54 records whether the old state was 1.
// Owner: the file's class; no callee or vtable evidence points to another owner.
void BSQueuedResourceCollectionBase::Functionfc8500()
{
    if (flag50 == 0) {
        std::uint32_t previous = static_cast<std::uint32_t>(state0C);
        if (previous <= 1) {
            long expected = static_cast<long>(previous);
            bool won = _InterlockedCompareExchange(&state0C, 4, expected) == expected; // locked compare-exchange on the state word
            _mm_mfence(); // full fence after the state exchange, as the listing shows
            if (won) {
                _mm_mfence(); // second full fence before the success flag store
                flag54 = previous == 1;
            }
        }
    }
}
