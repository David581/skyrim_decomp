// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original C++ for the observed camera rotation query and reference lifetime.
// 0x8fcc30 PlayerCameraTransitionState::GetRotation
// CI hash: 0x8fcc30 ?GetRotation@PlayerCameraTransitionState@@UEAAXAEAVNiQuaternion@@@Z
// Cookbook: 0x8fcc30 29
// Adapted bodies: none.
#include "PlayerCameraTransitionState_8fcc30.h"

void PlayerCameraTransitionState::GetRotation(NiQuaternion& a_rotation)
{
    NiPointer<NiNode> node{ nullptr };
    if (camera->GetNode(node)) {
        a_rotation.FromRotation(node.pointer->world.rotate);
    } else {
        a_rotation = neutralCameraRotation;
    }
}
