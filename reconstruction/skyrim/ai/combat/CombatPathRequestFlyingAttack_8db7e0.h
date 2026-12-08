// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol file layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 symbol file.
// LoadGame, CombatPathRequestFlyingAttack, AITimeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
// Function8ddb60, Function17a940: GUESS(low)
// unk00: GUESS(low)
// hTarget: SYMBOLS(fo4-pdb); the 4-byte width is a guess
#pragma once

#include <cstddef>
#include <cstdint>

class AITimeStamp
{
public:
    void Function17a940(std::uint32_t* a_handle);
};

class CombatPathRequestFlyingAttack
{
public:
    void LoadGame(AITimeStamp* a_stamp);
    void Function8ddb60(AITimeStamp* a_stamp);

    std::uint64_t unk00;    // 00
    std::uint32_t hTarget;  // 08
};
static_assert(offsetof(CombatPathRequestFlyingAttack, hTarget) == 0x8, "hTarget offset");
