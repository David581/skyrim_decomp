// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, CrashLogger PDB names for comparison, and meh321/AddressLibraryDatabase@0379cb6 (permission)).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7ccd50 AnticipateAttackHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor, a_tag: GUESS(low)
#include "AnticipateAttackHandler.h"

// CrashLogger PDB calls this override an address-qualified Handle name. The 2013 map names it executeHandler.
// Anticipates a melee attack using the hand identified by the tag.
bool AnticipateAttackHandler::executeHandler(Actor& a_actor, const BSFixedString& a_tag)
{
    a_actor.AnticipateMeleeAttack(FixedStrings::GetSingleton()->QLeft() == a_tag);
    return true;
}
