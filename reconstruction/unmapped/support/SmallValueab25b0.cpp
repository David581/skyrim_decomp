// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab25b0 SmallValueab25b0::Set
// CI hash: 0xab25b0 ?Set@SmallValueab25b0@@QEAAHPEBXH@Z
// Adapted bodies: none
#include "SmallValueab25b0.h"

// Copies a value of the type; returns 0, or 1 when the value does not fit.
int SmallValueab25b0::Set(const void* a_value, int a_type)
{
    const TypePropertiesaa9460* const properties = GetTypeProperties_ab1570(a_type);
    if (static_cast<std::uint32_t>(properties->size) <= kStorageSize) {
        type = a_type;
        Owneraa5f70::Functionaa5f70(storage, a_value, properties->size);
        return 0;
    }
    return 1;
}
