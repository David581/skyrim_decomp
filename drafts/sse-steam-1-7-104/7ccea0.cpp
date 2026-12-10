// Near miss: 58.42696629213483% | register-schedule
// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, the CrashLogger PDB name for comparison, and project declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7ccea0 PlayerChairEnterHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor, furniture, ref, handle: GUESS(low)
#include "include/7ccea0/PlayerChairEnterHandler.h"

// CrashLogger PDB calls this override Handle. The 2013 map names it executeHandler.
// Saves and updates the controls, calls the camera routine and an unidentified routine, then sets the
// sitting state unless the actor is already leaving the chair.
bool PlayerChairEnterHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    g_controlMap31a5690->SaveUserEventFilter();
    g_controlMap31a5690->SetUserEventEnabled(UserEvents::USER_EVENT_FLAG::kFighting, false, false);
    PlayerCamera::GetSingleton()->Function8f9710(true);
    const auto handle = a_actor.currentProcess->GetOccupiedFurniture();
    NiPointer<TESObjectREFR> furniture;
    BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(handle, furniture);
    if (auto* ref = furniture.get())
    {
        Function992200(ref);
    }

    if (a_actor.GetSitSleepState() != SIT_SLEEP_STATE::kWantToStand)
    {
        return SitSleepIdleHandlerHelper::SetActorSitSleepState(a_actor, SIT_SLEEP_STATE::kIsSitting, true);
    }
    return true;
}
