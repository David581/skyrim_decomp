// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock1259660: GUESS(low) STANDIN; original owner is unknown
// Function1259660: GUESS(low); provisional entry name
// 0x1259660 Unlock1259660::Function1259660
// CI hash: 0x1259660 ?Function1259660@Unlock1259660@@QEAAXXZ
#include "Unlock1259660.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock1259660::Function1259660()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable1259660*>(this));
        callable = nullptr;
    }
}
