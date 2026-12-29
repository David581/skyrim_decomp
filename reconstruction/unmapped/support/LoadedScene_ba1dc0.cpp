// Source exposure: mixed (the pinned image listing, RTTI, community declarations and CrashLogger, sibling, reflected field and symbol names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba1dc0 LoadedScene_ba1dc0::Create
// CI hash: 0xba1dc0 ?Create@LoadedScene_ba1dc0@@QEBAPEAUWorld@1@UhkBool@@@Z
#include "LoadedScene_ba1dc0.h"

// Construct the world with the stored settings or defaults and restore each saved system's contacts.
LoadedScene_ba1dc0::World* LoadedScene_ba1dc0::Create(hkBool registerAgents) const
{
    Settings defaults;
    World* world;
    if (!settings) {
        world = new World(defaults, 0x132b468);
    } else {
        world = new World(*settings, 0x132b468);
    }

    if (registerAgents) {
        Register(world->dispatcher);
    }
    for (int i = 0; i < systems._size; ++i) {
        world->AddSystem(systems._data[i]);
        if (systems._data[i]->HasContacts()) {
            Contacts contacts{0, nullptr, true, true, false};
            contacts.Import(systems._data[i], world);
        }
    }
    if (settings && settings->collisionFilter._ptr) {
        world->Refresh(0, 1);
    }
    return world;
}
