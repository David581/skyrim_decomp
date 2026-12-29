// Source exposure: mixed (the pinned image listing, RTTI, community declarations and CrashLogger names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc422a0 EaseContacts_c422a0::Step
// CI hash: 0xc422a0 ?Step@EaseContacts_c422a0@@QEAAXAEBUTimeStep@1@@Z
#include "EaseContacts_c422a0.h"

// Ease penetration depth toward the target and remove the action at the end of its duration.
void EaseContacts_c422a0::Step(const TimeStep& step)
{
    const float start = target * multiplier + offset;
    body->depth = (target - start) * elapsed / duration + start;
    if (adjustContacts) {
        auto& links = body->links;
        const float factor = (1.0f - initialFactor) * elapsed / duration + initialFactor;
        for (int i = 0; i < links._size; ++i) {
            auto* manager = links._data[i].pair->manager;
            if (manager->Kind() == 0) {
                hkHeapArray<unsigned short> keys;
                manager->Keys(keys);
                for (int j = 0; j < keys._size; ++j) {
                    auto* point = manager->Point(keys._data[j]);
                    if (point->distance < 0.0f) {
                        point->distance *= factor;
                    }
                }
                keys.ClearAndDeallocate();
            }
        }
    }
    elapsed += step.dt;
    if (elapsed >= duration) {
        body->depth = target;
        body->world->Remove(this);
    }
}
