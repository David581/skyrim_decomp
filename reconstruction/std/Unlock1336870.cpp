// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock1336870: GUESS(low) STANDIN; original owner is unknown
// Function1336870: GUESS(low); provisional entry name
// 0x1336870 Unlock1336870::Function1336870
// CI hash: 0x1336870 ?Function1336870@Unlock1336870@@QEAAXXZ
#include "Unlock1336870.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock1336870::Function1336870()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable1336870*>(this));
        callable = nullptr;
    }
}
