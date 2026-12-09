// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, and meh321/AddressLibraryDatabase@0379cb6 (permission) through the headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cc700 RightHandSpellFireHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor: GUESS(low)
#include "RightHandSpellFireHandler.h"

// Releases the cast associated with this hand.
bool RightHandSpellFireHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    return MagicEventHelper::ReleaseCastForActor(a_actor, MagicSystem::CastingSource::kRightHand);
}
