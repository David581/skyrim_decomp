// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock60fb60: GUESS(low) STANDIN; original owner is unknown
// Function60fb60: GUESS(low); provisional entry name
// 0x60fb60 Unlock60fb60::Function60fb60
// CI hash: 0x60fb60 ?Function60fb60@Unlock60fb60@@QEAAXXZ
#include "Unlock60fb60.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock60fb60::Function60fb60()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable60fb60*>(this));
        callable = nullptr;
    }
}
