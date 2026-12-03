// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock605010: GUESS(low) STANDIN; original owner is unknown
// Function605010: GUESS(low); provisional entry name
// 0x605010 Unlock605010::Function605010
// CI hash: 0x605010 ?Function605010@Unlock605010@@QEAAXXZ
#include "Unlock605010.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock605010::Function605010()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable605010*>(this));
        callable = nullptr;
    }
}
