// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock5ff340: GUESS(low) STANDIN; original owner is unknown
// Function5ff340: GUESS(low); provisional entry name
// 0x5ff340 Unlock5ff340::Function5ff340
// CI hash: 0x5ff340 ?Function5ff340@Unlock5ff340@@QEAAXXZ
#include "Unlock5ff340.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock5ff340::Function5ff340()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable5ff340*>(this));
        callable = nullptr;
    }
}
