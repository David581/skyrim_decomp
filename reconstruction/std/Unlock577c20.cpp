// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock577c20: GUESS(low) STANDIN; original owner is unknown
// Function577c20: GUESS(low); provisional entry name
// 0x577c20 Unlock577c20::Function577c20
// CI hash: 0x577c20 ?Function577c20@Unlock577c20@@QEAAXXZ
#include "Unlock577c20.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock577c20::Function577c20()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable577c20*>(this));
        callable = nullptr;
    }
}
