// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock605070: GUESS(low) STANDIN; original owner is unknown
// Function605070: GUESS(low); provisional entry name
// 0x605070 Unlock605070::Function605070
// CI hash: 0x605070 ?Function605070@Unlock605070@@QEAAXXZ
#include "Unlock605070.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock605070::Function605070()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable605070*>(this));
        callable = nullptr;
    }
}
