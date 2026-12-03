// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock59dd10: GUESS(low) STANDIN; original owner is unknown
// Function59dd10: GUESS(low); provisional entry name
// 0x59dd10 Unlock59dd10::Function59dd10
// CI hash: 0x59dd10 ?Function59dd10@Unlock59dd10@@QEAAXXZ
#include "Unlock59dd10.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock59dd10::Function59dd10()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable59dd10*>(this));
        callable = nullptr;
    }
}
