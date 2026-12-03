// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock12ac740: GUESS(low) STANDIN; original owner is unknown
// Function12ac740: GUESS(low); provisional entry name
// 0x12ac740 Unlock12ac740::Function12ac740
// CI hash: 0x12ac740 ?Function12ac740@Unlock12ac740@@QEAAXXZ
#include "Unlock12ac740.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock12ac740::Function12ac740()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable12ac740*>(this));
        callable = nullptr;
    }
}
