// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock5ad380: GUESS(low) STANDIN; original owner is unknown
// Function5ad380: GUESS(low); provisional entry name
// 0x5ad380 Unlock5ad380::Function5ad380
// CI hash: 0x5ad380 ?Function5ad380@Unlock5ad380@@QEAAXXZ
#include "Unlock5ad380.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock5ad380::Function5ad380()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable5ad380*>(this));
        callable = nullptr;
    }
}
