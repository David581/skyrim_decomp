// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// CombatPathRequestFlyingAttack, CombatPathRequestFlyingAttack::CombatPathRequestFlyingAttack: CRASHLOGGER_PDB(59818@2026.10.24)
// hTarget: SYMBOLS(fo4-pdb)
// unk00, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatPathRequestFlyingAttack
{
public:
    CombatPathRequestFlyingAttack(const std::uint32_t& a_handle);

    std::uint64_t unk00;     // 00
    std::uint32_t hTarget;   // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(CombatPathRequestFlyingAttack) == 0x10, "CombatPathRequestFlyingAttack size");
static_assert(offsetof(CombatPathRequestFlyingAttack, hTarget) == 0x8, "CombatPathRequestFlyingAttack::hTarget offset");
