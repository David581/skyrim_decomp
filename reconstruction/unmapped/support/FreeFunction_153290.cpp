// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x153290 Function153290
// CI hash: 0x153290 ?Function153290@@YAXPEAUOwner153290@@@Z
#include "FreeFunction_153290.h"

// guess: waits until each queued entry leaves its busy states, then clears the counter at 0x50.
void Function153290(Owner153290* a_self)
{
    const std::uint32_t count = a_self->size;
    if (count != 0u) {
        std::size_t i = 0u;
        std::size_t rem = count;
        do {
            Elem153290* data = (a_self->capacity < 0) ? a_self->local : a_self->heap;
            ResourceMgr153290* mgr = g_mgr153290;
            Elem153290* elem = &data[i];
            Entry153290* entry = elem->entry;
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
                            mgr->subD0.Func152b50(elem->entry);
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
