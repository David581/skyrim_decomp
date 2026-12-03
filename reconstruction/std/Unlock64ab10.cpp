// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock64ab10: GUESS(low) STANDIN; original owner is unknown
// Function64ab10: GUESS(low); provisional entry name
// 0x64ab10 Unlock64ab10::Function64ab10
// CI hash: 0x64ab10 ?Function64ab10@Unlock64ab10@@QEAAXXZ
#include "Unlock64ab10.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock64ab10::Function64ab10()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable64ab10*>(this));
        callable = nullptr;
    }
}
