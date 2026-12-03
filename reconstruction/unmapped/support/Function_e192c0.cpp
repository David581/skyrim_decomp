// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x11a4130 (unmapped/support/Function_11a4130): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe192c0 Function_e192c0::Functione192c0
// CI hash: 0xe192c0 ?Functione192c0@Function_e192c0@@QEAAXPEAX@Z
#include "Function_e192c0.h"

// guess: same compiled code as exemplar 0x11a4130 apart from relocated fields; its role here is not established.
void Function_e192c0::Functione192c0(void* a_elem)
{
    void* first = storage;
    if (first) {
        if (!isArray) {
            Vec_e192c0* vec = new Vec_e192c0();
            storage = vec;
            if (!vec) {
                return;
            }
            vec->Add(first);
            isArray = 1;
        }
        static_cast<Vec_e192c0*>(storage)->Add(a_elem);
    } else {
        storage = a_elem;
    }
}
