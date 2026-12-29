// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb5d8f0 hkpWorldObject_b5d8f0::editProperty
// CI hash: 0xb5d8f0 ?editProperty@hkpWorldObject_b5d8f0@@QEAAXIUhkpPropertyValue@@@Z
// Adapted bodies: none.
#include "hkpWorldObject_b5d8f0.h"

// Replaces the value of the property with the key a_key, if the object has one.
void hkpWorldObject_b5d8f0::editProperty(std::uint32_t a_key, hkpPropertyValue a_value)
{
    for (int i = 0; i < properties._size; ++i) {
        if (properties._data[i].key == a_key) {
            properties._data[i].value = a_value;
            return;
        }
    }
}
