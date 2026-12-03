// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock1281ef0: GUESS(low) STANDIN; original owner is unknown
// Function1281ef0: GUESS(low); provisional entry name
// 0x1281ef0 Unlock1281ef0::Function1281ef0
// CI hash: 0x1281ef0 ?Function1281ef0@Unlock1281ef0@@QEAAXXZ
#include "Unlock1281ef0.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock1281ef0::Function1281ef0()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable1281ef0*>(this));
        callable = nullptr;
    }
}
