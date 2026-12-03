// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x467290 (unmapped/support/Function_467290): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x488470 Function_488470::Function488470
// CI hash: 0x488470 ?Function488470@Function_488470@@QEAAXXZ
#include "Function_488470.h"

// guess: same compiled code as exemplar 0x467290 apart from relocated fields; its role here is not established.
void Function_488470::Function488470()
{
    Child_488470* const ptr = child;
    if (ptr) {
        if (Creator_488470* creator = Helper461a70(Helper449860(), ptr->GetFactory())) {
            creator->Destroy(ptr);
        }
    }
    child = nullptr;
}
