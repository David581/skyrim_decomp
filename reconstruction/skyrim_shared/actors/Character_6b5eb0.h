// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Character::sub_1405E1980: CRASHLOGGER_PDB(59818@2026.10.24)
// Character, Function6b5eb0, unk00, unkC0, CharacterC0Part, Update: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CharacterC0Part
{
public:
    static void Update(CharacterC0Part* a_part, float a_value);  // callee at the c0 subobject
};

class Character
{
public:
    std::uint8_t unk00[0xC0];  // 00
    CharacterC0Part unkC0;     // C0

    float sub_1405E1980();
    void Function6b5eb0();
};
static_assert(offsetof(Character, unkC0) == 0xC0, "Character unkC0 offset");
