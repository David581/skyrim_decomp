// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; type names from community declarations
// PlayerCharacter, Effect, MagicItem, MagicSystem, CannotCastReason, a_spell, a_effect, a_reason: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function749510, Function76a540: GUESS(low)
#pragma once

#include <cstdint>

class Effect;
class MagicItem;

namespace MagicSystem
{
    enum class CannotCastReason : std::uint32_t
    {
        kOK = 0
    };
}

// Callee that validates the spell and reports why it cannot be cast.
bool Function76a540(MagicItem* a_spell, Effect* a_effect, MagicSystem::CannotCastReason* a_reason);

class PlayerCharacter
{
public:
    bool Function749510(MagicItem* a_spell, Effect* a_effect, MagicSystem::CannotCastReason& a_reason);
};
