// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb5c060 hkpWorld_b5b0b0::attachActionToEntity
// CI hash: 0xb5c060 ?attachActionToEntity@hkpWorld_b5b0b0@@QEAAXPEAUhkpAction_b5b0b0@@PEAUhkpEntity_b5b0b0@@@Z
// Adapted bodies: none.
#include "hkpWorld_b5b0b0_b5c060.h"

// Lists an action at an entity and brings the entity and the action into one island.
void hkpWorld_b5b0b0::attachActionToEntity(hkpAction_b5b0b0* a_action, hkpEntity_b5b0b0* a_entity)
{
    HkpActionArray& actions = a_entity->actions;
    if (actions.size == static_cast<std::uint16_t>(actions.capacityAndFlags & HkpActionArray::kCapacityMask)) {
        hkSmallArrayUtil_c02080::_reserveMore(&actions, sizeof(hkpAction_b5b0b0*));
    }
    actions.data[actions.size] = a_action;
    ++actions.size;

    hkpSimulationIsland_b5b0b0* island = a_action->island;
    if (island->storageIndex == hkpSimulationIsland_b5b0b0::kNotStored && a_entity->motionType != hkpEntity_b5b0b0::kMotionFixed) {
        // An action of a fixed island follows its first movable entity.
        island->removeAction_b7be10(a_action);
        a_entity->simulationIsland->addAction_b7bda0(a_action);
    } else if (a_entity->simulationIsland != island && a_entity->motionType != hkpEntity_b5b0b0::kMotionFixed) {
        hkpWorldOperationUtil::mergeIslands(this, a_entity, island->entities._data[0]);
    }
}
