// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the string and key classes come from the merged Owner125ad10.h).
// Code origin: original reconstruction from the pinned image listing.
// 0x58b080 Function58b080
// CI hash: 0x58b080 ?Function58b080@@YA_NVOwner125ad10@@@Z
// Adapted bodies: none
#include "FreeFunction_58b080.h"

// Reports the flag of the store item that the key names; false when no such item is known.
bool Function58b080(Owner125ad10 a_key)
{
    bool                            result = false;
    const MarketplaceContent* const content = FindContent5869a0(a_key);
    if (content) {
        result = content->flag88;
    }
    return result;
}
