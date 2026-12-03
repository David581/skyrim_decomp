// Source exposure: mixed (pinned image listing; CrashLogger PDB names; reconstruction PlayerCamera declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7cf420 PitchOverrideEndHandler::Handle_140723560
// CI hash: 0x7cf420 ?Handle_140723560@PitchOverrideEndHandler@@SA_NXZ
// Adapted bodies: none
#include "PitchOverrideEndHandler_7cf420.h"

// Calls PlayerCamera::Function8fb6a0(false) on the camera singleton when its current
// state equals its first stored camera state, then returns true in both cases.
// The owner stays PitchOverrideEndHandler, the class named by the CrashLogger PDB name;
// the function reads a global and takes no object, so it is a static member.
bool PitchOverrideEndHandler::Handle_140723560()
{
    PlayerCamera* camera = g_playerCameraSingleton;
    if (camera->currentState == camera->cameraStates[0]) {
        camera->Function8fb6a0(false);
    }
    return true;
}
