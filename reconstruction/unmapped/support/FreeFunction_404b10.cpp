// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original from the pinned image listing; the array releases are adapted from bshavok/LocalPointerArray_1b2b10.h (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x404b10 Function404b10
// Adapted bodies: PointerArray_404b10 and ScopedPointerArray_404b10 destructors, from bshavok/LocalPointerArray_1b2b10.h (CC0-1.0)
#include "FreeFunction_404b10.h"

// Puts the physics bodies of a reference into one simulation island.
void Function404b10(TESObjectREFR* a_ref)
{
    constexpr int kInitialCapacity = 30;

    if (a_ref) {
        ScopedPointerArray_404b10<PhysicsBody_404b10> bodies(kInitialCapacity);
        CollectAllHavokObjects_404b10(a_ref->Get3D2(), bodies);
        if (bodies.count != 0) {
            PhysicsWorld_404b10* const world = bodies.items[0]->world;
            if (world) {
                const WorldWriteLock_404b10 lock(world);
                for (int i = 1; i < bodies.count; ++i) {
                    PhysicsBody_404b10* const            first = bodies.items[0];
                    PhysicsBody_404b10* const            body = bodies.items[i];
                    const SimulationIsland_404b10* const island = body->island;
                    if (world == body->world && first->island != island) {
                        MergeIslands_404b10(world, first, body);
                    }
                }
            }
        }
    }
}
