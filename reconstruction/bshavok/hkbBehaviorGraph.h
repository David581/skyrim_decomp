// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the pinned image listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, sub_1409F1790: CRASHLOGGER_PDB(59818@2026.10.24)
// data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbGenerator, hkArray, hkRefPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// variableIDMap, variableValueSet: CRASHLOGGER_PDB(59818@2026.10.24); the PDB leaves the type of variableIDMap open, hkbSymbolIdMap is the class it gives the function called on it (0xaf0420)
// CreateVariableValues, unknown48, unknown90, unknownD0, unknownE0: GUESS(low)
// CreateVariableValues: CrashLogger puts 0xacd680 under hkbVariableValueSet, as Create, after the object it makes; the members it uses are the graph's
#pragma once

#include <cstdint>
#include "hkArray.h"
#include "hkbBehaviorGraphData_adce60.h"
#include "hkbGenerator.h"
#include "hkRefPtr.h"

class hkbSymbolIdMap;

class hkbBehaviorGraph : public hkbGenerator
{
public:
    std::int32_t sub_1409F1790() const;

    // Makes the graph's own copy of the initial variable values, once.
    void CreateVariableValues();  // compared: 0xacd680

    std::uint8_t unknown48[0x40];           // 48
    hkRefPtr<hkbBehaviorGraphData> data;    // 88
    std::uint8_t unknown90[0x38];           // 90
    hkbSymbolIdMap* variableIDMap;          // C8
    std::uint8_t unknownD0[0x8];            // D0
    hkbVariableValueSet* variableValueSet;  // D8
    std::uint8_t unknownE0[0x50];           // E0
};
static_assert(sizeof(hkbBehaviorGraph) == 0x130, "hkbBehaviorGraph size");
