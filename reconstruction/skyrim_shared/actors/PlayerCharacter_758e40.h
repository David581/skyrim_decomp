// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// PlayerCharacter, PlayerCharacter::SetLightTarget, CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// lightTargetHandle, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerCharacter;
std::uint32_t* CreateRefHandleId(PlayerCharacter* const& a_ref);

class PlayerCharacter
{
public:
    std::uint8_t  unk00[0x928];        // 00
    std::uint32_t lightTargetHandle;   // 928

    static void SetLightTarget(PlayerCharacter* a_self);
};
static_assert(offsetof(PlayerCharacter, lightTargetHandle) == 0x928, "PlayerCharacter::lightTargetHandle offset");
