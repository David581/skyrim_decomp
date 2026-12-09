// Source exposure: mixed (pinned-image observations and 2013 map names; uses CommonLibSSE-NG declarations through the headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cc8c0 RightHandSpellCastHandler::executeHandler
// Adapted bodies: none
// a_actor: GUESS(low)
#include "RightHandSpellCastHandler.h"

// Starts the cast for the right hand and reports whether a spell remains selected.
bool RightHandSpellCastHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    return MagicEventHelper::StartCastForActor(a_actor, MagicSystem::CastingSource::kRightHand);
}
