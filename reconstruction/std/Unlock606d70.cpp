// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock606d70: GUESS(low) STANDIN; original owner is unknown
// Function606d70: GUESS(low); provisional entry name
// 0x606d70 Unlock606d70::Function606d70
// CI hash: 0x606d70 ?Function606d70@Unlock606d70@@QEAAXXZ
#include "Unlock606d70.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock606d70::Function606d70()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable606d70*>(this));
        callable = nullptr;
    }
}
