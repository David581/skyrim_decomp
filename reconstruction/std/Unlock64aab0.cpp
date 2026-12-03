// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock64aab0: GUESS(low) STANDIN; original owner is unknown
// Function64aab0: GUESS(low); provisional entry name
// 0x64aab0 Unlock64aab0::Function64aab0
// CI hash: 0x64aab0 ?Function64aab0@Unlock64aab0@@QEAAXXZ
#include "Unlock64aab0.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock64aab0::Function64aab0()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable64aab0*>(this));
        callable = nullptr;
    }
}
