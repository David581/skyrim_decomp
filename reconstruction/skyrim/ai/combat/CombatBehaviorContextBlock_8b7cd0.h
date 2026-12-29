// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorContextBlock_8b7cd0: EXE_RTTI STANDIN; CombatBehaviorContextBlock under a name of its own, because the array of the merged class is not emptied when it is destroyed
// AttackArray_8b7cd0, attackType, timeStamp, unk00, unk0C, unk10, attacks, unk30, unk34, object38, unk40: GUESS(low) STANDIN; members as in the merged CombatBehaviorContextMelee of CombatBehaviorContextMelee.h
#pragma once

#include "CombatBehaviorContextMelee.h"
#include <cstddef>
#include <cstdint>

// The attacks of a context; the storage goes with the array.
class AttackArray_8b7cd0 : public BSTArray<MeleeAttack8ba9e0>
{
public:
    ~AttackArray_8b7cd0() { Clear(); }
};

// The context the block behaviors run in. The melee context is the same without the last member.
class CombatBehaviorContextBlock_8b7cd0
{
public:
    ~CombatBehaviorContextBlock_8b7cd0();

    float                                   unk00;       // 00
    CombatBehaviorContextMelee::ATTACK_TYPE attackType;  // 04
    AITimeStamp                             timeStamp;   // 08
    std::uint32_t                           unk0C;       // 0C
    std::uint64_t                           unk10;       // 10
    AttackArray_8b7cd0                      attacks;     // 18
    std::uint32_t                           unk30;       // 30
    float                                   unk34;       // 34
    NiPointer<CombatObject>                 object38;    // 38
    std::uint64_t                           unk40;       // 40
};
static_assert(offsetof(CombatBehaviorContextBlock_8b7cd0, attacks) == 0x18, "CombatBehaviorContextBlock_8b7cd0::attacks offset");
static_assert(offsetof(CombatBehaviorContextBlock_8b7cd0, object38) == 0x38, "CombatBehaviorContextBlock_8b7cd0::object38 offset");
static_assert(sizeof(CombatBehaviorContextBlock_8b7cd0) == sizeof(CombatBehaviorContextBlock), "the size of the merged class");
