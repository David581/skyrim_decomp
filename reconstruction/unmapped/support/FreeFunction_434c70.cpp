// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x153290 (unmapped/support/FreeFunction_153290): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x434c70 Function434c70
// CI hash: 0x434c70 ?Function434c70@@YAXPEAUOwner434c70@@@Z
#include "FreeFunction_434c70.h"

// guess: same compiled code as exemplar 0x434c70 apart from relocated fields; its role here is not established.
void Function434c70(Owner434c70* a_self)
{
    const std::uint32_t count = a_self->size;
    if (count != 0u) {
        std::size_t i = 0u;
        std::size_t rem = count;
        do {
            Elem434c70* data = (a_self->capacity < 0) ? a_self->local : a_self->heap;
            ResourceMgr434c70* mgr = g_mgr434c70;
            Elem434c70* elem = &data[i];
            Entry434c70* entry = elem->entry;
            if (entry != nullptr) {
                std::uint32_t state = entry->GetState();
                std::uint32_t retries = 8u;
                bool done = false;
                while (!done) {
                    switch (state) {
                    case 0u:
                    case 0x30000000u:
                    case 0x40000000u:
                    case 0x50000000u:
                        done = true;
                        break;
                    default:
                        if (retries == 0u) {
                            mgr->subD0.Func42d8f0(elem->entry);
                        } else {
                            mgr->Func0ecd910(0u);
                            --retries;
                        }
                        state = elem->entry->GetState();
                        break;
                    }
                }
            }
            ++i;
            --rem;
        } while (rem != 0u);
    }
    a_self->unk50 = 0u;
}
