// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations, sibling symbol-file names and CrashLogger PDB names only
// CombatBehaviorTreeNode: EXE_RTTI
// GetName: SYMBOLS(tesv-2013-map)
// name, parent, children: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class CombatBehaviorTreeNode
{
public:
    // Slot order is a guess; RTTI shows a vtable, not which slot each declared virtual takes.
    virtual ~CombatBehaviorTreeNode();

    virtual const char* GetName() const;

    const char* name;                 // 08
    CombatBehaviorTreeNode* parent;   // 10
    std::uint8_t children[0x10];      // 18
};
static_assert(sizeof(CombatBehaviorTreeNode) == 0x28, "CombatBehaviorTreeNode size");
