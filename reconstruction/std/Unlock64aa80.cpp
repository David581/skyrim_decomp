// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock64aa80: GUESS(low) STANDIN; original owner is unknown
// Function64aa80: GUESS(low); provisional entry name
// 0x64aa80 Unlock64aa80::Function64aa80
// CI hash: 0x64aa80 ?Function64aa80@Unlock64aa80@@QEAAXXZ
#include "Unlock64aa80.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock64aa80::Function64aa80()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable64aa80*>(this));
        callable = nullptr;
    }
}
