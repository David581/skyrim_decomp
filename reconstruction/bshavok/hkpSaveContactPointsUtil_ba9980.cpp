// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba9980 hkpSaveContactPointsUtil::saveContactPointsOfEntities
// CI hash: 0xba9980 ?saveContactPointsOfEntities@hkpSaveContactPointsUtil@@SAXAEBUInput@1@AEBUIsland@1@PEBQEAVhkpEntity@@H@Z
// Adapted bodies: none.
#include "hkpSaveContactPointsUtil_ba9980.h"

constexpr std::uint64_t kListed = 1;

namespace
{
    // Picks the objects of a list.
    class hkEntitySelectorListed : public hkpSaveContactPointsUtil::EntitySelector
    {
    public:
        int shouldSave(const hkpEntity* a_entity) override;  // 01, 0xbab120

        EntitySet_ba9980 entities;  // 08
    };
}

// Saves the contact points of a list of objects that are in the same world.
void hkpSaveContactPointsUtil::saveContactPointsOfEntities(const Input& a_input, const Island& a_island, hkpEntity* const* a_entities, int a_numEntities)
{
    hkpWorld* const        world = a_entities[0]->world;
    hkEntitySelectorListed selector;
    selector.entities.reserve(hkContainerHeapAllocator::getAllocator(), a_numEntities);
    for (int i = 0; i < a_numEntities; ++i) {
        selector.entities.insert(hkContainerHeapAllocator::getAllocator(), a_entities[i], kListed);
    }
    saveContactPoints(a_input, a_island, world, &selector);
}
