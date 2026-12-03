// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock1259570: GUESS(low) STANDIN; original owner is unknown
// Function1259570: GUESS(low); provisional entry name
// 0x1259570 Unlock1259570::Function1259570
// CI hash: 0x1259570 ?Function1259570@Unlock1259570@@QEAAXXZ
#include "Unlock1259570.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock1259570::Function1259570()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable1259570*>(this));
        callable = nullptr;
    }
}
