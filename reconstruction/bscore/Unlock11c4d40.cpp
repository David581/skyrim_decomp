// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x11b6ab0 (bscore/Unlock11b6ab0): source copied, names replaced by placeholders.
// Unlock11c4d40: GUESS(low) STANDIN; original owner is unknown
// Function11c4d40: GUESS(low); provisional entry name
// 0x11c4d40 Unlock11c4d40::Function11c4d40
// CI hash: 0x11c4d40 ?Function11c4d40@Unlock11c4d40@@QEAAXXZ
#include "Unlock11c4d40.h"

// guess: same compiled code as matched 0x11b6ab0 apart from relocated fields; its role here is not established.
void Unlock11c4d40::Function11c4d40()
{
    auto* value = pointer;
    if (value) {
        // Shared lifetime uses an atomic decrement.
        if (_InterlockedExchangeAdd(&value->refCount, -1) == 1)
            delete value;
    }
}
