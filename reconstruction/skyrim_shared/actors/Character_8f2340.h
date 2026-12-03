// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, Character::Function8f2340, Character::Function6c8000: GUESS(low); placeholder owner and provisional names
// Character::Interpolate: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb); the PDB class is CombatAIFormulas
// Values6c8000, Values6c8000::pad00, Values6c8000::value7C, g_from8f2340, g_to8f2340: GUESS(low)
#pragma once

#include <cstdint>

struct Values6c8000
{
    std::uint8_t pad00[0x7C];
    float        value7C;  // 7C
};

extern const float g_from8f2340;
extern const float g_to8f2340;

class Character
{
public:
    static Values6c8000* Function6c8000();
    static float         Interpolate(float a_t, float a_from, float a_to);
    static float         Function8f2340();  // compared: 0x8f2340
};
