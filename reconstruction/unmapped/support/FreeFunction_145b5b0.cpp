// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing; the merged FreeFunction_139adf0.h).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x145b5b0 Function145b5b0
#include "FreeFunction_145b5b0.h"
#include <utility>

// Stamps the pending sample with the frame data, queues it and releases the frame's block.
void Function145b5b0(Task_145b5b0& a_task, Frame_145b5b0 a_frame)
{
    Owner_145b5b0* const self = a_task.owner;
    const void* const context = a_frame.context10;
    self->unk2220 = !context;
    if (!context) {
        self->start = SteadyNow_139adf0();
        self->previous = SteadyNow_139adf0();
    } else {
        self->Update(a_frame.context10);
    }

    self->pending.sample->value78 = a_frame.value00;
    self->pending.sample->context88 = a_frame.context10;
    State_145b5b0 state;
    state.Build(a_frame.sources.capacity == a_frame.sources.items ? a_frame.fallback : *a_frame.sources.items);
    self->pending.sample->state90.Assign(state);
    Release_145b5b0(state.data);
    self->queue.Push(Pending_145b5b0(std::move(self->pending)));
}
