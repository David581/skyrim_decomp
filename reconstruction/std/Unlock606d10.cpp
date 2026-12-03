// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock606d10: GUESS(low) STANDIN; original owner is unknown
// Function606d10: GUESS(low); provisional entry name
// 0x606d10 Unlock606d10::Function606d10
// CI hash: 0x606d10 ?Function606d10@Unlock606d10@@QEAAXXZ
#include "Unlock606d10.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock606d10::Function606d10()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable606d10*>(this));
        callable = nullptr;
    }
}
