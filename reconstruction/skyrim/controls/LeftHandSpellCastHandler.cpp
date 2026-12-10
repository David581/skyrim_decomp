// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, and meh321/AddressLibraryDatabase@0379cb6 (permission) through the headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cc870 LeftHandSpellCastHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor: GUESS(low)
#include "LeftHandSpellCastHandler.h"

// Starts the cast for the left hand and reports whether a spell remains selected.
bool LeftHandSpellCastHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    return MagicEventHelper::StartCastForActor(a_actor, MagicSystem::CastingSource::kLeftHand);
}
