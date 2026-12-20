// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written by hand from the pinned image listing; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorContextFlee: GUESS(low)
// CombatBehaviorContextFlee::Enter: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

// Stand-in layouts for the objects the function walks; offsets are the ones the code reads.
// CombatFleeNode: GUESS(low)
struct CombatFleeNode
{
    std::uint8_t unk0[4];
    bool flag4;
};

// CombatFleeState: GUESS(low)
struct CombatFleeState
{
    std::uint8_t unk0[8];
    CombatFleeNode* node8;
    CombatFleeNode* node10;
};

// CombatFleeRoot: GUESS(low)
struct CombatFleeRoot
{
    std::uint8_t unk0[0x20];
    CombatFleeState* state20;
};

// CombatFleeOwner: GUESS(low)
struct CombatFleeOwner
{
    std::uint8_t unk0[0x158];
    CombatFleeRoot* root158;
};

// g_combatFleeOwner: GUESS(low); thread-local slot holding the per-thread owner.
extern __declspec(thread) CombatFleeOwner* g_combatFleeOwner;

// CombatFleeReset: GUESS(low); external, no body in this unit.
extern "C" void CombatFleeReset(CombatFleeState* state);
// CombatFleeNotify: GUESS(low); external, no body in this unit.
extern "C" void CombatFleeNotify(CombatFleeNode* node);

class CombatBehaviorContextFlee
{
public:
    void Enter();  // compared: 0x89ed20
};
