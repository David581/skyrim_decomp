// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x467290 (unmapped/support/Function_467290): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x469180 Function_469180::Function469180
// CI hash: 0x469180 ?Function469180@Function_469180@@QEAAXXZ
#include "Function_469180.h"

// guess: same compiled code as exemplar 0x467290 apart from relocated fields; its role here is not established.
void Function_469180::Function469180()
{
    Child_469180* const ptr = child;
    if (ptr) {
        if (Creator_469180* creator = Helper461a70(Helper449860(), ptr->GetFactory())) {
            creator->Destroy(ptr);
        }
    }
    child = nullptr;
}
