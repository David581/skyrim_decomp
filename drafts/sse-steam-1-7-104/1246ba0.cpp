// Near miss: 57.35% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1246ba0 PathFollowerStateKeepLastDirection::Advance
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "include/1246ba0/PathFollowerStateKeepLastDirection_1246ba0.h"

bool PathFollowerStateKeepLastDirection::Advance(PathFollowerContext* context, FollowerStep* step)
{
    step->weight = 1.0f;
    step->motion = lastMotion;
    if (context->source) {
        BSTSmartPointer<SharedPathData> data(context->source->sharedData);
        step->sharedWeight = 1.0f;
        step->shared = data;
    }
    return endReached && endReached->IsEndReached(context);
}
