// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock1259480: GUESS(low) STANDIN; original owner is unknown
// Function1259480: GUESS(low); provisional entry name
// 0x1259480 Unlock1259480::Function1259480
// CI hash: 0x1259480 ?Function1259480@Unlock1259480@@QEAAXXZ
#include "Unlock1259480.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock1259480::Function1259480()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable1259480*>(this));
        callable = nullptr;
    }
}
