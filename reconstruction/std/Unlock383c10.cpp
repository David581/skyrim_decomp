// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock383c10: GUESS(low) STANDIN; original owner is unknown
// Function383c10: GUESS(low); provisional entry name
// 0x383c10 Unlock383c10::Function383c10
// CI hash: 0x383c10 ?Function383c10@Unlock383c10@@QEAAXXZ
#include "Unlock383c10.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock383c10::Function383c10()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable383c10*>(this));
        callable = nullptr;
    }
}
