// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the node template is the one in the shared header, the context it holds is written from the pinned image listing; changed after the first review: the context no longer declares the array and the melee context a second time
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeCreateContextNodeBase: EXE_RTTI
// CombatBehaviorTreeCreateContextNodeBase::Exit: CRASHLOGGER_PDB(59818@2026.10.24); a slot of the PDB's CombatBehaviorTreeNode
// CombatBehaviorContextMelee_8ba760: EXE_RTTI STANDIN; CombatBehaviorContextMelee under a name of its own, because the merged class of CombatBehaviorContextMelee.h does not define its destructor and its array is not emptied when it is destroyed
// AttackArray_8ba760, attackType, timeStamp, unk00, unk0C, unk10, attacks, unk30, unk34, object38: GUESS(low) STANDIN; the members are named as in the merged CombatBehaviorContextMelee
#pragma once

#include "CombatBehaviorContextMelee.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"
#include <cstddef>
#include <cstdint>

// The attacks of a context; the storage goes with the array.
class AttackArray_8ba760 : public BSTArray<MeleeAttack8ba9e0>
{
public:
    ~AttackArray_8ba760() { Clear(); }
};

// The context the melee behaviors run in.
class CombatBehaviorContextMelee_8ba760
{
public:
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    float                                   unk00;       // 00
    CombatBehaviorContextMelee::ATTACK_TYPE attackType;  // 04
    AITimeStamp                             timeStamp;   // 08
    std::uint32_t                           unk0C;       // 0C
    std::uint64_t                           unk10;       // 10
    AttackArray_8ba760                      attacks;     // 18
    std::uint32_t                           unk30;       // 30
    float                                   unk34;       // 34
    NiPointer<CombatObject>                 object38;    // 38
};
static_assert(offsetof(CombatBehaviorContextMelee_8ba760, attacks) == 0x18, "CombatBehaviorContextMelee_8ba760::attacks offset");
static_assert(offsetof(CombatBehaviorContextMelee_8ba760, object38) == 0x38, "CombatBehaviorContextMelee_8ba760::object38 offset");
static_assert(sizeof(CombatBehaviorContextMelee_8ba760) == sizeof(CombatBehaviorContextMelee), "the size of the merged class");
