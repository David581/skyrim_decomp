// Source exposure: binary-analysis (pinned image listing).
// Code origin: adapted from the fallback of Function1230f20 in this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1230e70 MovementArbiter1230e70::Reset
// CI hash: 0x1230e70 ?Reset@MovementArbiter1230e70@@UEAAXXZ
// Adapted bodies: MovementArbiter1230e70::Reset from FreeFunction_1230f20.cpp.
#include "MovementArbiter1230e70_1230e70.h"

// Reset the shape and broadcast the current transform to the registered agents.
void MovementArbiter1230e70::Reset()
{
    ResetShape1218ca0(shape);
    Transform1230f20 transform;
    ReadActorTransform_11d66f0(actor, &transform);
    this->transform = transform;
    for (std::uint32_t i = 0; i < agents.size; ++i) {
        auto& slot = agents.data[i];
        slot.listener->OnTransformUpdate(transform, slot);
    }
}
