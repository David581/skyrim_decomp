// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock5ad3b0: GUESS(low) STANDIN; original owner is unknown
// Function5ad3b0: GUESS(low); provisional entry name
// 0x5ad3b0 Unlock5ad3b0::Function5ad3b0
// CI hash: 0x5ad3b0 ?Function5ad3b0@Unlock5ad3b0@@QEAAXXZ
#include "Unlock5ad3b0.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock5ad3b0::Function5ad3b0()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable5ad3b0*>(this));
        callable = nullptr;
    }
}
