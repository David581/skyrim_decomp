// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter: EXE_RTTI
// PlayerCharacter::Function75ae60, PlayerCharacter::unkPrefix, PlayerCharacter::cachedValue, TargetObject75ae60, TargetObject75ae60::unk00, TargetObject75ae60::flags, ComputeValue75ae60, g_defaultValue219e55c, a_subject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TargetObject75ae60
{
    std::uint8_t  unk00[0x28];
    std::uint32_t flags;
};
static_assert(offsetof(TargetObject75ae60, flags) == 0x28, "flags position");

void ComputeValue75ae60(std::uint32_t* a_result);

extern std::uint32_t g_defaultValue219e55c;

class PlayerCharacter
{
public:
    // Stores the global default, or a computed value when the target has any of the low ten flag bits.
    void Function75ae60(const TargetObject75ae60* a_subject);

    std::uint8_t  unkPrefix[0x8A4];
    std::uint32_t cachedValue;
};
static_assert(offsetof(PlayerCharacter, cachedValue) == 0x8A4, "cachedValue position");
