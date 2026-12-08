// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; prototype from community declarations
// PlayerCharacter, CheckCast, MagicItem, Effect, MagicSystem, CannotCastReason, a_spell, a_effect, a_reason: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckCast: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6d66f0, Function76a540, CanAttemptCast: GUESS(low)
#pragma once

#include <cstdint>

class Effect;
class MagicItem;

namespace MagicSystem
{
    enum class CannotCastReason : std::uint32_t;
}

// Callee of the check: validates the spell against the reason out-parameter.
bool Function76a540(MagicItem* a_spell, std::int32_t a_mode, MagicSystem::CannotCastReason* a_reason);

class PlayerCharacter
{
public:
    bool CheckCast(MagicItem* a_spell, Effect* a_effect, MagicSystem::CannotCastReason& a_reason);

    bool Function6d66f0();  // precondition check on the player
};
