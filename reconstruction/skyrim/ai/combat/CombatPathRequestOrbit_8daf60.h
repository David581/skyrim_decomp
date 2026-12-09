// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 symbol layout.
// CombatPathRequestOrbit, CombatPathRequestOrbit::CombatPathRequestOrbit: CRASHLOGGER_PDB(59818@2026.10.24)
// fOrbitRadius: SYMBOLS(fo4-pdb)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatPathRequestOrbit
{
public:
    CombatPathRequestOrbit(float a_radius);

    std::uint64_t unk00;           // 00
    float         fOrbitRadius;    // 08
};
static_assert(offsetof(CombatPathRequestOrbit, fOrbitRadius) == 0x08, "CombatPathRequestOrbit::fOrbitRadius offset");
static_assert(sizeof(CombatPathRequestOrbit) == 0x10, "CombatPathRequestOrbit size");
