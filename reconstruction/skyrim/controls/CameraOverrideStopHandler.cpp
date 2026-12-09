// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, CrashLogger PDB names for comparison, and meh321/AddressLibraryDatabase@0379cb6 (permission)).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7ccc80 CameraOverrideStopHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor: GUESS(low)
#include "CameraOverrideStopHandler.h"

// The 2013 map names this override executeHandler. CrashLogger PDB supplies no competing name.
// Stops camera override when the actor is the camera target.
bool CameraOverrideStopHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    if (PlayerCamera::GetSingleton()->IsCameraTarget(&a_actor))
    {
        PlayerCamera::GetSingleton()->SetCameraOverride(false);
    }
    return true;
}
