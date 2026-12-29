// Source exposure: mixed (pinned image listing and the community, CrashLogger and symbol sources labelled by bshavok/hkAabbTreeQueryUtils.h).
// Code origin: original reconstruction using the arrays from bshavok/hkAabbTreeQueryUtils.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb60d00 World_b60d00::MoveActions
// CI hash: 0xb60d00 ?MoveActions@World_b60d00@@QEAAXPEAUEntity_b60d00@@AEBU?$hkArray@PEAUAction_b60d00@@@@@Z
// Adapted bodies: none
#include "World_b60d00.h"

// Attach the actions to the entity's island and merge connected non-fixed islands.
void World_b60d00::MoveActions(Entity_b60d00* entity, const hkArray<Action_b60d00*>& actions)
{
    constexpr std::uint8_t kFixed = 5;
    auto* island = entity->island;
    hkInplaceArray_1138f90<Entity_b60d00*, 16> entities;
    for (int i = 0; i < actions._size; ++i) {
        auto* action = actions._data[i];
        if (island != fixedIsland) {
            island->Add(action);
            // The order assumes the island keeps a reference after Add.
            action->Release();
            entities._size = 0;
            action->GetEntities(entities);
            for (int j = 0; j < entities._size; ++j) {
                auto* other = entities._data[j];
                if (other != entity && other->motion != kFixed && entity->motion != kFixed && other->island != entity->island) {
                    other->world->Merge(other, entity);
                }
            }
        } else {
            fixedIsland->Add(action);
            action->Release();
        }
    }
}
