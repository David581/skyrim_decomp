// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// PlayerCharacter: EXE_RTTI
// ShowNotification, GetCannotCastString: CRASHLOGGER_PDB(59818@2026.10.24)
// Function755640, Function987240, unkPrefix, unkBEB, a_wanted, a_reason, a_sound, a_flag, a_playSound: GUESS(low)
#pragma once

#include <cstdint>

// The message text for a reason code.
const char* GetCannotCastString(std::uint32_t a_reason);
void ShowNotification(const char* a_message, const char* a_sound, bool a_flag);
void Function987240(std::uint32_t a_playSound);

class PlayerCharacter
{
public:
    // Sets one of two mutually independent bits in the byte at 0xBEB, then announces it the first time.
    void Function755640(bool a_wanted);

    std::uint8_t unkPrefix[0xBEB];  // 000
    std::uint8_t unkBEB;        // BEB
};
