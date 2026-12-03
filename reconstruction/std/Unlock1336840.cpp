// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x119a80 (std/Unlock119a80): source copied, names replaced by placeholders.
// Unlock1336840: GUESS(low) STANDIN; original owner is unknown
// Function1336840: GUESS(low); provisional entry name
// 0x1336840 Unlock1336840::Function1336840
// CI hash: 0x1336840 ?Function1336840@Unlock1336840@@QEAAXXZ
#include "Unlock1336840.h"

// guess: same compiled code as matched 0x119a80 apart from relocated fields; its role here is not established.
void Unlock1336840::Function1336840()
{
    if (callable) {
        callable->Destroy(callable != reinterpret_cast<Callable1336840*>(this));
        callable = nullptr;
    }
}
