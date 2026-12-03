// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock12bbf90: GUESS(low) STANDIN; original owner is unknown
// Function12bbf90: GUESS(low); provisional entry name
// 0x12bbf90 Unlock12bbf90::Function12bbf90
// CI hash: 0x12bbf90 ?Function12bbf90@Unlock12bbf90@@QEAAXXZ
#include "Unlock12bbf90.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock12bbf90::Function12bbf90()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable12bbf90*>(this));
        callable = nullptr;
    }
}
