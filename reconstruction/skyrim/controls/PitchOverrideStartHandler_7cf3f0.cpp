// Source exposure: mixed (pinned image listing; CrashLogger PDB names; reconstruction PlayerCamera declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7cf3f0 PitchOverrideStartHandler::Handle_140723530
// CI hash: 0x7cf3f0 ?Handle_140723530@PitchOverrideStartHandler@@SA_NXZ
// Adapted bodies: none
#include "PitchOverrideStartHandler_7cf3f0.h"

// Calls PlayerCamera::Function8fb6a0(true) on the camera singleton when its current
// state equals its first stored camera state, then returns true in both cases.
// The owner stays PitchOverrideStartHandler, the class named by the CrashLogger PDB name;
// the function reads a global and takes no object, so it is a static member.
bool PitchOverrideStartHandler::Handle_140723530()
{
    PlayerCamera* camera = g_playerCameraSingleton;
    if (camera->currentState == camera->cameraStates[0]) {
        camera->Function8fb6a0(true);
    }
    return true;
}
