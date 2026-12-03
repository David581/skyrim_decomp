// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock1259300: GUESS(low) STANDIN; original owner is unknown
// Function1259300: GUESS(low); provisional entry name
// 0x1259300 Unlock1259300::Function1259300
// CI hash: 0x1259300 ?Function1259300@Unlock1259300@@QEAAXXZ
#include "Unlock1259300.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock1259300::Function1259300()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable1259300*>(this));
        callable = nullptr;
    }
}
