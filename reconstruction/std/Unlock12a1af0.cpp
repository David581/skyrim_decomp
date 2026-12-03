// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock12a1af0: GUESS(low) STANDIN; original owner is unknown
// Function12a1af0: GUESS(low); provisional entry name
// 0x12a1af0 Unlock12a1af0::Function12a1af0
// CI hash: 0x12a1af0 ?Function12a1af0@Unlock12a1af0@@QEAAXXZ
#include "Unlock12a1af0.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock12a1af0::Function12a1af0()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable12a1af0*>(this));
        callable = nullptr;
    }
}
