// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock1281ec0: GUESS(low) STANDIN; original owner is unknown
// Function1281ec0: GUESS(low); provisional entry name
// 0x1281ec0 Unlock1281ec0::Function1281ec0
// CI hash: 0x1281ec0 ?Function1281ec0@Unlock1281ec0@@QEAAXXZ
#include "Unlock1281ec0.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock1281ec0::Function1281ec0()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable1281ec0*>(this));
        callable = nullptr;
    }
}
