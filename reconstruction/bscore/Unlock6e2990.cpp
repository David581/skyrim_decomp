// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0xce0cb0 (bscore/Unlockce0cb0): source copied, names replaced by placeholders.
// Unlock6e2990: GUESS(low) STANDIN; original owner is unknown
// Function6e2990: GUESS(low); provisional entry name
// 0x6e2990 Unlock6e2990::Function6e2990
// CI hash: 0x6e2990 ?Function6e2990@Unlock6e2990@@SAPEAXPEAX@Z
#include "Unlock6e2990.h"

// guess: same compiled code as matched 0xce0cb0 apart from relocated fields; its role here is not established.
void* Unlock6e2990::Function6e2990(void* storage)
{
    auto* value = static_cast<HeapStorage6e2990*>(storage);
    value->_data = nullptr;
    value->_capacity = 0;
    return value;
}
