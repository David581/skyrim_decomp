// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// PlayerCharacter (file class, kept for the lint only): GUESS(low)
// Character, Character::UpdateCachedValueData_1405ED420, Character::UpdateMovementSpeed: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function6c6860, SaveLoadGame, SaveLoadGame::flags, gSaveLoadGame: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerCharacter
{
};

class Character
{
public:
    void UpdateCachedValueData_1405ED420();
    void UpdateMovementSpeed();

    void Function6c6860();
};

struct SaveLoadGame
{
    std::uint8_t  unk00[0x340];
    std::uint32_t flags;  // 0x340
};
static_assert(offsetof(SaveLoadGame, flags) == 0x340, "SaveLoadGame::flags offset");

extern SaveLoadGame* gSaveLoadGame;
