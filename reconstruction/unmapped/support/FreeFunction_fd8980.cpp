// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x153290 (unmapped/support/FreeFunction_153290): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xfd8980 Functionfd8980
// CI hash: 0xfd8980 ?Functionfd8980@@YAXPEAUOwnerfd8980@@@Z
#include "FreeFunction_fd8980.h"

// guess: same compiled code as exemplar 0xfd8980 apart from relocated fields; its role here is not established.
void Functionfd8980(Ownerfd8980* a_self)
{
    const std::uint32_t count = a_self->size;
    if (count != 0u) {
        std::size_t i = 0u;
        std::size_t rem = count;
        do {
            Elemfd8980* data = (a_self->capacity < 0) ? a_self->local : a_self->heap;
            ResourceMgrfd8980* mgr = g_mgrfd8980;
            Elemfd8980* elem = &data[i];
            Entryfd8980* entry = elem->entry;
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
                            mgr->subD0.Func508860(elem->entry);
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
