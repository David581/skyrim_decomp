// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock12594b0: GUESS(low) STANDIN; original owner is unknown
// Function12594b0: GUESS(low); provisional entry name
// 0x12594b0 Unlock12594b0::Function12594b0
// CI hash: 0x12594b0 ?Function12594b0@Unlock12594b0@@QEAAXXZ
#include "Unlock12594b0.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock12594b0::Function12594b0()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable12594b0*>(this));
        callable = nullptr;
    }
}
