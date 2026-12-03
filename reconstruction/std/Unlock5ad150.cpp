// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock5ad150: GUESS(low) STANDIN; original owner is unknown
// Function5ad150: GUESS(low); provisional entry name
// 0x5ad150 Unlock5ad150::Function5ad150
// CI hash: 0x5ad150 ?Function5ad150@Unlock5ad150@@QEAAXXZ
#include "Unlock5ad150.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock5ad150::Function5ad150()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable5ad150*>(this));
        callable = nullptr;
    }
}
