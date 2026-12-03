// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock12bbe90: GUESS(low) STANDIN; original owner is unknown
// Function12bbe90: GUESS(low); provisional entry name
// 0x12bbe90 Unlock12bbe90::Function12bbe90
// CI hash: 0x12bbe90 ?Function12bbe90@Unlock12bbe90@@QEAAXXZ
#include "Unlock12bbe90.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock12bbe90::Function12bbe90()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable12bbe90*>(this));
        callable = nullptr;
    }
}
