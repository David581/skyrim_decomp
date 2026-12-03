// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock605040: GUESS(low) STANDIN; original owner is unknown
// Function605040: GUESS(low); provisional entry name
// 0x605040 Unlock605040::Function605040
// CI hash: 0x605040 ?Function605040@Unlock605040@@QEAAXXZ
#include "Unlock605040.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock605040::Function605040()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable605040*>(this));
        callable = nullptr;
    }
}
