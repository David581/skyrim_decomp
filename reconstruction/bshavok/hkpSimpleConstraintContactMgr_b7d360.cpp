// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb7d360 hkpSimpleConstraintContactMgr_b7d360::GetContactPointProperties
// CI hash: 0xb7d360 ?GetContactPointProperties@hkpSimpleConstraintContactMgr_b7d360@@QEBAPEAEG@Z
// Adapted bodies: none.
#include "hkpSimpleConstraintContactMgr_b7d360.h"

// Looks the contact point up by its id and returns its properties, or null when the id is not in use.
std::uint8_t* hkpSimpleConstraintContactMgr_b7d360::GetContactPointProperties(std::uint16_t a_id) const
{
    const std::int32_t index = indexOfId[a_id];
    if (index == kNoIndex) {
        return nullptr;
    }
    return atom->GetProperties(static_cast<std::int16_t>(index));
}
