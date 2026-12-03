// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x9987c0 MapCameraStates__Transition::OnEnterState
// CI hash: 0x9987c0 ?OnEnterState@MapCameraStates__Transition@@QEAAXXZ
// Adapted bodies: none
#include "MapCameraStates__Transition_9987c0.h"

// Enters the base transition state, then clears the flag at offset 0x7c.
// Owner: MapCameraStates__Transition per the CrashLogger name. The qualified call names
// TransitionState, the CrashLogger name of the callee, so this class is taken to derive
// from it; the base is inferred from that call, not proven.
void MapCameraStates__Transition::OnEnterState()
{
    TransitionState::OnEnterState();
    flag7c = false;
}
