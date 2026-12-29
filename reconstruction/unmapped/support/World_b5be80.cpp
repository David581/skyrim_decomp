// Source exposure: mixed (pinned image listing and the community, CrashLogger and symbol sources labelled by bshavok/ContainerArray.h and its includes).
// Code origin: original reconstruction using bshavok/AhkpWorld_b56e40.h and bshavok/ContainerArray.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb5be80 World_b5be80::Clear
// CI hash: 0xb5be80 ?Clear@World_b5be80@@QEAAXXZ
// Adapted bodies: none
#include "World_b5be80.h"

// Remove the phantoms and the entities on all islands except for the fixed entity.
void World_b5be80::Clear()
{
    RemovePhantomBatch(phantoms.data, phantoms.size);
    {
        Batch_b5be80 batch;
        batch._data = nullptr;
        batch._size = 0;
        batch._capacityAndFlags = static_cast<int>(0x80000000u);
        for (int i = 0; i < active.size; ++i) {
            batch.Append(tempAllocator20bce00, active.data[i]->entities.data, active.data[i]->entities.size);
        }
        for (int i = 0; i < inactive.size; ++i) {
            batch.Append(tempAllocator20bce00, inactive.data[i]->entities.data, inactive.data[i]->entities.size);
        }
        // The fixed entity is assumed to occur in its island. Its index is relative to that island.
        auto* retained = fixedEntity;
        int index = fixedIsland->entities.IndexOf(retained);
        index += batch._size;
        batch.Append(tempAllocator20bce00, fixedIsland->entities.data, fixedIsland->entities.size);
        batch.RemoveAt(index);
        RemoveEntityBatch(batch._data, batch._size);
    }
    if (!keepIsland) {
        Detach(active.data[active.size - 1]);
        delete active.data[active.size - 1];
        --active.size;
    }
    Finish();
}
