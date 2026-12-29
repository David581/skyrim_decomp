// 0xe6f050 Functione6f050
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_e6f050.h"

// guess: draws each entry of the item's batch, phase 0 then phase 1, when the item belongs to a_owner.
void Functione6f050(const void* a_owner, Item_e6f050* a_item, Context_e6f050* a_context, void* a_arg4, void* a_arg5)
{
    if (!a_item || a_item->owner != a_owner) {
        return;
    }
    Batch_e6f050* batch = a_item->batch;
    if (!batch || !(batch->size > 0)) {
        return;
    }

    Renderer_e6f050* renderer = a_context->device->renderer;
    renderer->Unk_10(a_arg5);

    State_e6f050 state = { batch->unk38, false };
    for (std::uint32_t phase = 0; phase < 2; ++phase) {
        for (HashSet_e6f050::Iterator it = batch->set.Begin(); !it.IsEnd(); it.Next()) {
            Entry_e6f050& entry = it.Get();
            if (entry.phase != phase) {
                continue;
            }
            if (entry.unk38 != 0) {
                renderer->Unk_27(batch->data, static_cast<std::uint32_t>(batch->size), entry.unk20, entry.unk28, entry.unk30, a_arg4, &batch->unk48, &state);
            } else {
                renderer->Unk_26(batch->data, static_cast<std::uint32_t>(batch->size), entry.unk20, entry.unk28, entry.unk30, a_arg4, &state);
            }
        }
    }
}
