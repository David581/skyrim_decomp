// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original C++ for the observed camera position query and reference lifetime.
// 0x8fccb0 PlayerCameraTransitionState::GetTranslation
// CI hash: 0x8fccb0 ?GetTranslation@PlayerCameraTransitionState@@UEAAXAEAUNiPoint3@@@Z
// Cookbook: 0x8fccb0 29
// Adapted bodies: none.
// object, remaining (NiPointer destructor locals): GUESS(low)
#include "PlayerCameraTransitionState_8fccb0.h"

void PlayerCameraTransitionState::GetTranslation(NiPoint3& a_translation)
{
    // node, position: GUESS(low)
    NiPointer<NiNode> node{ nullptr };
    if (camera->GetNode(node)) {
        const auto& position = node.pointer->world.translate;
        a_translation.x = position.x;
        a_translation.y = position.y;
        a_translation.z = position.z;
    } else {
        a_translation.x = neutralCameraPosition.x;
        a_translation.y = neutralCameraPosition.y;
        a_translation.z = neutralCameraPosition.z;
    }
}
