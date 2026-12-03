// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x467290 (unmapped/support/Function_467290): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x4756f0 Function_4756f0::Function4756f0
// CI hash: 0x4756f0 ?Function4756f0@Function_4756f0@@QEAAXXZ
#include "Function_4756f0.h"

// guess: same compiled code as exemplar 0x467290 apart from relocated fields; its role here is not established.
void Function_4756f0::Function4756f0()
{
    Child_4756f0* const ptr = child;
    if (ptr) {
        if (Creator_4756f0* creator = Helper461a70(Helper449860(), ptr->GetFactory())) {
            creator->Destroy(ptr);
        }
    }
    child = nullptr;
}
