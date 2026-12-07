// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// CombatBehaviorTreeNode: EXE_RTTI
// GetName: SYMBOLS(tesv-2013-map)
// name, parent, children: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class CombatBehaviorTreeNode
{
public:
    virtual ~CombatBehaviorTreeNode();

    virtual const char* GetName() const;

    const char* name;                 // 08
    CombatBehaviorTreeNode* parent;   // 10
    std::uint8_t children[0x10];      // 18
};
static_assert(sizeof(CombatBehaviorTreeNode) == 0x28, "CombatBehaviorTreeNode size");
