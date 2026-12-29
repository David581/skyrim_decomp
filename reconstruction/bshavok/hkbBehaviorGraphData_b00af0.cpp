// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb00af0 hkbBehaviorGraphData::addCharacterProperty
// CI hash: 0xb00af0 ?addCharacterProperty@hkbBehaviorGraphData@@QEAAHPEBDE@Z
// Adapted bodies: none.
#include "hkbBehaviorGraphData_b00af0.h"

// Returns the number of the new property.
std::int32_t hkbBehaviorGraphData::addCharacterProperty(const char* a_name, std::uint8_t a_type)
{
    hkbVariableInfo info;
    info.type = a_type;
    info.role.role = 0;
    info.role.flags = 0;
    {
        const hkStringPtr name(a_name);
        stringData._ptr->characterPropertyNames.pushBackCopy(name);
    }
    const std::int32_t index = characterPropertyInfos._size;
    characterPropertyInfos.pushBackCopy(info);
    return index;
}
