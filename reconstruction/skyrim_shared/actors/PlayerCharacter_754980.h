// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter: EXE_RTTI
// BSSoundHandle, BSSoundHandle::IsValid, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state: CRASHLOGGER_PDB(59818@2026.10.24); the PDB records IsValid as void, the caller here tests its result
// PlayerCharacter::Function754980, PlayerCharacter::unk000, PlayerCharacter::unk6A4, PlayerCharacter::loopSound, PlayerCharacter::loopSoundCounter: GUESS(low)
// BSSoundHandle::unk05, g_defaultSoundID20cc2f0, g_defaultAssumeSuccess20cc2f4, g_defaultSoundState20cc2f8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSSoundHandle
{
    bool IsValid();

    // 00
    std::uint32_t soundID;
    // 04
    bool          assumeSuccess;
    // 05
    std::uint8_t  unk05[0x3];
    // 08
    std::uint32_t state;
};
static_assert(0xC == sizeof(BSSoundHandle), "a sound handle is twelve bytes");

// Field values of an empty sound handle.
extern std::uint32_t g_defaultSoundID20cc2f0;
extern bool          g_defaultAssumeSuccess20cc2f4;
extern std::uint32_t g_defaultSoundState20cc2f8;

class PlayerCharacter
{
public:
    // When the held sound handle is valid, empties it and clears the counter kept beside it.
    void Function754980();

    // 000
    std::uint8_t  unk000[0x698];
    // 698
    BSSoundHandle loopSound;
    // 6A4
    std::uint8_t  unk6A4[0x2FC];
    // 9A0
    std::uint32_t loopSoundCounter;
};
static_assert(offsetof(PlayerCharacter, loopSoundCounter) == 0x9A0, "the counter sits at 0x9A0");
