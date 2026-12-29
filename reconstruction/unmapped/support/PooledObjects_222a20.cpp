// Source exposure: mixed (the pinned image listing; the declarations of the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x222a20 PooledObjects_222a20::dtor_deleting
// CI hash: 0x222a20 ??_GPooledObjects_222a20@@QEAAPEAXI@Z
// Adapted bodies: none
#include "PooledObjects_222a20.h"

// Forgets the key together with the source, then gives the objects of both arrays back. The arrays keep their size meanwhile.
PooledObjects_222a20::~PooledObjects_222a20()
{
    delete source;
    source = nullptr;
    key = nullptr;
    for (std::uint32_t i = 0; i < first.base.size; ++i) {
        first[i].Reset();
    }
    for (std::uint32_t i = 0; i < second.base.size; ++i) {
        second[i].Reset();
    }
}

// Deletes the objects of one key.
void PooledObjects_222a20::Destroy(PooledObjects_222a20* a_objects) { delete a_objects; }  // emission helper, not compared
