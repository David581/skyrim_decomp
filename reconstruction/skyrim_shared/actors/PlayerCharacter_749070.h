// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; callee name from the CrashLogger PDB.
// Actor, Actor::OnItemEquipped: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function749070, flags_BE8, PlayerCharacter, g_globalHolder, g_setFlag: GUESS(low)
// GlobalHolder, unk160: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GlobalHolder
{
    std::uint8_t unk00[0x160];  // 00
    std::uint32_t unk160;       // 160
};
static_assert(offsetof(GlobalHolder, unk160) == 0x160, "GlobalHolder::unk160 offset");

extern GlobalHolder* g_globalHolder;
extern std::uint8_t g_setFlag;

class Actor
{
public:
    void OnItemEquipped();

    void Function749070(bool a_flag);

    std::uint8_t unk000[0xBE8];  // 000
    std::uint8_t flags_BE8;      // BE8
};
static_assert(offsetof(Actor, flags_BE8) == 0xBE8, "Actor::flags_BE8 offset");

// Minimal file-class definition for the lint; the function above is an Actor member.
class PlayerCharacter
{
};
