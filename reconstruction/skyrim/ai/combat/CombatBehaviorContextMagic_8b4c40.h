// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorContextMagic, CalcDualCastMagicChance: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController, CombatMagicItem, CombatMagicCaster, CombatSceneRecord, CombatSceneContext, item, unk08, caster, record, controller, unk00, EvaluateCast, g_combatSceneContext, g_dualCastScale, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatController;

class CombatMagicItem
{
public:
    virtual void Slot00() = 0;  // 00
    virtual void Slot01() = 0;  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
    virtual void Slot04() = 0;  // 04
    virtual void Slot05() = 0;  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual void Slot08() = 0;  // 08
    virtual void Slot09() = 0;  // 09
    virtual void Slot10() = 0;  // 10
    virtual void Slot11() = 0;  // 11
    virtual void Slot12() = 0;  // 12
    virtual void Slot13() = 0;  // 13
    virtual void Slot14() = 0;  // 14
    virtual void Slot15() = 0;  // 15
    virtual void Slot16() = 0;  // 16
    virtual void Slot17() = 0;  // 17
    virtual void Slot18() = 0;  // 18
    virtual void Slot19() = 0;  // 19
    virtual void Slot20() = 0;  // 20
    virtual std::int32_t Slot21() = 0;  // 21
};

class CombatMagicCaster
{
public:
    virtual void Slot00() = 0;  // 00
    virtual void Slot01() = 0;  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
    virtual void Slot04() = 0;  // 04
    virtual void Slot05() = 0;  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual float EvaluateCast(CombatController* a_controller) = 0;  // 08
};

struct CombatSceneRecord
{
    std::uint8_t unk00[0x20];      // 00
    CombatController* controller;  // 20
};
static_assert(offsetof(CombatSceneRecord, controller) == 0x20, "CombatSceneRecord::controller offset");

struct CombatSceneContext
{
    std::uint8_t unk00[0x158];  // 00
    CombatSceneRecord* record;  // 158
};
static_assert(offsetof(CombatSceneContext, record) == 0x158, "CombatSceneContext::record offset");

extern float g_dualCastScale;

class CombatBehaviorContextMagic
{
public:
    float CalcDualCastMagicChance();

    CombatMagicItem* item;      // 00
    std::uint8_t unk08[0x08];   // 08
    CombatMagicCaster* caster;  // 10
};
static_assert(offsetof(CombatBehaviorContextMagic, item) == 0x00, "CombatBehaviorContextMagic::item offset");
static_assert(offsetof(CombatBehaviorContextMagic, caster) == 0x10, "CombatBehaviorContextMagic::caster offset");
