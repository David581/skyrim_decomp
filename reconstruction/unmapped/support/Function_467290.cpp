// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x467290 Function_467290::Function467290
// CI hash: 0x467290 ?Function467290@Function_467290@@QEAAXXZ
// Adapted bodies: none
#include "Function_467290.h"

// Hands the child to the creator found for its factory, then clears the pointer (guess).
void Function_467290::Function467290()
{
    Child_467290* const ptr = child;
    if (ptr) {
        if (Creator_467290* creator = Helper461a70(Helper449860(), ptr->GetFactory())) {
            creator->Destroy(ptr);
        }
    }
    child = nullptr;
}
