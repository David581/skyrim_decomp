// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter: EXE_RTTI
// PlayerCharacter::Function75c250, PlayerCharacter::unkPrefix, PlayerCharacter::magicTarget, PlayerCharacter::BaseStep6d5890, MagicTargetPart75c250, MagicTargetPart75c250::Apply, MagicTargetPart75c250::unk00, SettingsHolder219e5c0, SettingsHolder219e5c0::unk00, SettingsHolder219e5c0::count, g_settings219e5c0, a_input: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MagicTargetPart75c250
{
public:
    void Apply(void* a_input);

    std::uint8_t unk00[0x8];
};

struct SettingsHolder219e5c0
{
    std::uint8_t  unk00[0x160];
    std::uint32_t count;
};
static_assert(offsetof(SettingsHolder219e5c0, count) == 0x160, "count offset");

extern SettingsHolder219e5c0* g_settings219e5c0;

class PlayerCharacter
{
public:
    // Runs the base step; when it succeeds and the global count is non-zero, also forwards to the part.
    bool Function75c250(void* a_input);
    bool BaseStep6d5890(void* a_input);

    std::uint8_t          unkPrefix[0xA0];
    MagicTargetPart75c250 magicTarget;
};
static_assert(offsetof(PlayerCharacter, magicTarget) == 0xA0, "magicTarget offset");
