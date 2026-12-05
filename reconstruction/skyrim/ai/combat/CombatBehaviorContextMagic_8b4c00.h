// Source exposure: mixed (pinned image listing; CrashLogger PDB names and Fallout 4 symbol names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatBehaviorContextMagic, CalcCastMagicChance: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatMagicCaster, caster: SYMBOLS(fo4-pdb)
// EvaluateCast, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07: GUESS(low)
// CombatSceneContext, CombatSceneRecord, record, controller, unk00, g_combatSceneContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatController;

// Virtual slots 00 to 07 are placeholders for the layout; only slot 08 is called here.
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

class CombatBehaviorContextMagic
{
public:
    float CalcCastMagicChance();

    std::uint8_t unk00[0x10];   // 00
    CombatMagicCaster* caster;  // 10
};
static_assert(offsetof(CombatBehaviorContextMagic, caster) == 0x10, "CombatBehaviorContextMagic::caster offset");
