// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0xce0cb0 (bscore/Unlockce0cb0): source copied, names replaced by placeholders.
// Unlock8db060: GUESS(low) STANDIN; original owner is unknown
// Function8db060: GUESS(low); provisional entry name
// 0x8db060 Unlock8db060::Function8db060
// CI hash: 0x8db060 ?Function8db060@Unlock8db060@@SAPEAXPEAX@Z
#include "Unlock8db060.h"

// guess: same compiled code as matched 0xce0cb0 apart from relocated fields; its role here is not established.
void* Unlock8db060::Function8db060(void* storage)
{
    auto* value = static_cast<HeapStorage8db060*>(storage);
    value->_data = nullptr;
    value->_capacity = 0;
    return value;
}
