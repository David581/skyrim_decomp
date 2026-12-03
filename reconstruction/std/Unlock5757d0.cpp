// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock5757d0: GUESS(low) STANDIN; original owner is unknown
// Function5757d0: GUESS(low); provisional entry name
// 0x5757d0 Unlock5757d0::Function5757d0
// CI hash: 0x5757d0 ?Function5757d0@Unlock5757d0@@QEAAXXZ
#include "Unlock5757d0.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock5757d0::Function5757d0()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable5757d0*>(this));
        callable = nullptr;
    }
}
