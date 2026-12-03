// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock606ce0: GUESS(low) STANDIN; original owner is unknown
// Function606ce0: GUESS(low); provisional entry name
// 0x606ce0 Unlock606ce0::Function606ce0
// CI hash: 0x606ce0 ?Function606ce0@Unlock606ce0@@QEAAXXZ
#include "Unlock606ce0.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock606ce0::Function606ce0()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable606ce0*>(this));
        callable = nullptr;
    }
}
