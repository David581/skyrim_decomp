// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkbBehaviorGraphData, hkbVariableInfo, hkbEventInfo, hkbVariableBounds, hkbVariableValueSet, hkbBehaviorGraphStringData, hkbRoleAttribute: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the merged hkbBehaviorGraphData_adce60.h and hkbBehaviorGraphData_b005c0.h leave the string data untyped
// attributeDefaults, variableInfos, characterPropertyInfos, eventInfos, variableBounds, unk60, variableInitialValues, stringData, eventNames, attributeNames, variableNames, characterPropertyNames, role, flags, type: CRASHLOGGER_PDB(59818@2026.10.24)
// addCharacterProperty, a_name, a_type, info, name, index: GUESS(low)
// hkReferencedObject, hkArray, hkRefPtr, hkStringPtr: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

struct hkbEventInfo;
struct hkbVariableBounds;
class hkbVariableValueSet;

// What a variable is used for.
struct hkbRoleAttribute
{
    std::uint16_t role;   // 00
    std::uint16_t flags;  // 02
};

struct hkbVariableInfo
{
    hkbRoleAttribute role;  // 00
    std::uint8_t     type;  // 04
};
static_assert(sizeof(hkbVariableInfo) == 6, "hkbVariableInfo size");

// The names that belong to the numbers in a behavior graph.
class hkbBehaviorGraphStringData : public hkReferencedObject
{
public:
    hkArray<hkStringPtr> eventNames;              // 10
    hkArray<hkStringPtr> attributeNames;          // 20
    hkArray<hkStringPtr> variableNames;           // 30
    hkArray<hkStringPtr> characterPropertyNames;  // 40
};
static_assert(offsetof(hkbBehaviorGraphStringData, characterPropertyNames) == 0x40, "characterPropertyNames offset");

// The variables, events and names that a behavior graph uses.
class hkbBehaviorGraphData : public hkReferencedObject
{
public:
    std::int32_t addCharacterProperty(const char* a_name, std::uint8_t a_type);  // compared: 0xb00af0

    hkArray<float>                       attributeDefaults;       // 10
    hkArray<hkbVariableInfo>             variableInfos;           // 20
    hkArray<hkbVariableInfo>             characterPropertyInfos;  // 30
    hkArray<hkbEventInfo>                eventInfos;              // 40
    hkArray<hkbVariableBounds>           variableBounds;          // 50
    std::uint64_t                        unk60[2];                // 60
    hkbVariableValueSet*                 variableInitialValues;   // 70
    hkRefPtr<hkbBehaviorGraphStringData> stringData;              // 78
};
static_assert(offsetof(hkbBehaviorGraphData, stringData) == 0x78, "hkbBehaviorGraphData::stringData offset");
