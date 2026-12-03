// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock1259510: GUESS(low) STANDIN; original owner is unknown
// Function1259510: GUESS(low); provisional entry name
// 0x1259510 Unlock1259510::Function1259510
// CI hash: 0x1259510 ?Function1259510@Unlock1259510@@QEAAXXZ
#include "Unlock1259510.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock1259510::Function1259510()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable1259510*>(this));
        callable = nullptr;
    }
}
