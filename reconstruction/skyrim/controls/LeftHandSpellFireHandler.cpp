// Source exposure: mixed (pinned-image observations and 2013 map names; uses CommonLibSSE-NG declarations through the headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cc6b0 LeftHandSpellFireHandler::executeHandler
// Adapted bodies: none
// a_actor: GUESS(low)
#include "LeftHandSpellFireHandler.h"

// Releases the cast associated with this hand.
bool LeftHandSpellFireHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    return MagicEventHelper::ReleaseCastForActor(a_actor, MagicSystem::CastingSource::kLeftHand);
}
