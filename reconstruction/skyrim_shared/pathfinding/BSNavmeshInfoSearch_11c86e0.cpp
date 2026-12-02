// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x11c86e0 BSNavmeshInfoSearch::Function11c86e0
// CI hash: 0x11c86e0 ?Function11c86e0@BSNavmeshInfoSearch@@QEAA_NPEBUBSNavmeshInfoSearchKey@@@Z
// Adapted bodies: none
#include "BSNavmeshInfoSearch_11c86e0.h"

// Returns whether the value stored at 0x220 equals the value field of the key.
bool BSNavmeshInfoSearch::Function11c86e0(const BSNavmeshInfoSearchKey* a_key)
{
    return a_key->value08 == unk220;
}
