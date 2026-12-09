// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, CrashLogger PDB names for comparison, and meh321/AddressLibraryDatabase@0379cb6 (permission)).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cd390 PlayerFurnitureExitHandler::executeHandler
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor: GUESS(low)
#include "PlayerFurnitureExitHandler.h"

// CrashLogger PDB calls this override an address-qualified Handle name. The 2013 map names it executeHandler.
// Restores the user-event filter, calls the camera routine and an unidentified routine, then clears the furniture state.
bool PlayerFurnitureExitHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    g_controlMap31a5690->RestoreSavedUserEventFilter();
    PlayerCamera::GetSingleton()->Function8f9710(false);
    Function992200(nullptr);

    return SitSleepIdleHandlerHelper::SetActorSitSleepState(a_actor, SIT_SLEEP_STATE::kNormal, false);
}
