// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock1259600: GUESS(low) STANDIN; original owner is unknown
// Function1259600: GUESS(low); provisional entry name
// 0x1259600 Unlock1259600::Function1259600
// CI hash: 0x1259600 ?Function1259600@Unlock1259600@@QEAAXXZ
#include "Unlock1259600.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock1259600::Function1259600()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable1259600*>(this));
        callable = nullptr;
    }
}
