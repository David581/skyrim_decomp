// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock1259330: GUESS(low) STANDIN; original owner is unknown
// Function1259330: GUESS(low); provisional entry name
// 0x1259330 Unlock1259330::Function1259330
// CI hash: 0x1259330 ?Function1259330@Unlock1259330@@QEAAXXZ
#include "Unlock1259330.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock1259330::Function1259330()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable1259330*>(this));
        callable = nullptr;
    }
}
