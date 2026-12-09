// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, CrashLogger PDB names for comparison, and meh321/AddressLibraryDatabase@0379cb6 (permission)).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cd2c0 BedFurnitureExitHandler::executeHandler
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor: GUESS(low)
#include "BedFurnitureExitHandler.h"

// CrashLogger PDB calls this override Handle. The 2013 map names it executeHandler.
// Returns the actor to normal when it is in a bed state; otherwise reports unhandled.
bool BedFurnitureExitHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    if (a_actor.GetSitSleepState() >= SIT_SLEEP_STATE::kWantToSleep)
    {
        if (a_actor.GetSitSleepState() <= SIT_SLEEP_STATE::kWantToWake)
        {
            return SitSleepIdleHandlerHelper::SetActorSitSleepState(a_actor, SIT_SLEEP_STATE::kNormal, false);
        }
    }
    return false;
}
