// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock612030: GUESS(low) STANDIN; original owner is unknown
// Function612030: GUESS(low); provisional entry name
// 0x612030 Unlock612030::Function612030
// CI hash: 0x612030 ?Function612030@Unlock612030@@QEAAXXZ
#include "Unlock612030.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock612030::Function612030()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable612030*>(this));
        callable = nullptr;
    }
}
