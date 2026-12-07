// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original implementation derived from the pinned function's control flow.
// 0x8fd590 ThirdPersonState::Update
// CI hash: 0x8fd590 ?Update@ThirdPersonState@@UEAAXAEAV?$BSTSmartPointer@VTESCameraState@@@@@Z
// Cookbook: 0x8fd590 29
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// Unk_0A (ThirdPersonState virtual slot): GUESS(low)
// object, remaining (NiPointer destructor locals): GUESS(low)
#include "ThirdPersonState_8fd590.h"

// Applies camera input, updates the pose, and propagates it to the camera node.
void ThirdPersonState::Update(BSTSmartPointer<TESCameraState>&)
{
    // input, zoom, minimum, clamped, orientation, adjusted, rotationMatrix, fov, horizontal, vertical, node, nodeTranslation: GUESS(low)
    if (resetCameraNotification) {
        g_playerCharacter->ClearCameraNotification(false);
        resetCameraNotification = false;
    }
    if (!toggleAnimCam) {
        camera->UpdateCameraOffset();
        HandleLookInput(g_playerControls->data.lookInputVec);
    }

    if (g_playerControls->data.fovSlideMode || toggleAnimCam) {
        const auto& input = g_inputDeviceManager->Functioncf9840() && !toggleAnimCam ?
            g_playerControls->data.moveInputVec : g_playerControls->data.lookInputVec;
        if (g_playerControls->data.fovSlideMode || toggleAnimCam) {
            const float zoom = targetZoomOffset - g_zoomInputScale * input.y;
            targetZoomOffset = zoom;
            const float minimum = g_zoomMinimum;
            float clamped = 1.0F;
            if (zoom > clamped) {
                targetZoomOffset = 1.0F;
            } else {
                clamped = zoom;
                if (!(zoom >= minimum)) {
                    targetZoomOffset = minimum;
                    clamped = minimum;
                }
            }
            zoomDelta += fabsf(clamped - currentZoomOffset);
            currentZoomOffset = clamped;
            freeRotation.x -= g_rotationInputScale * input.x * g_rotationSensitivity;
        }
    }

    UpdateDelayedParameters();
    UpdateRotation();
    NiQuaternion orientation;
    GetRotation(orientation);
    NiQuaternion adjusted;
    orientation = camera->BuildCameraOrientation(adjusted, orientation);
    NiMatrix3 rotationMatrix;
    orientation.ToRotation(rotationMatrix);
    translation.x = g_cameraTranslationX;
    translation.y = g_cameraTranslationY;
    translation.z = g_cameraTranslationZ;
    ApplyPosition(translation, rotationMatrix);
    rotation.ToCameraQuaternion(rotationMatrix);
    ApplyAdditionalTransform(rotationMatrix);

    if (auto* fov = thirdPersonFOVControl) {
        const float horizontal = fov->local.translate.x;
        const float vertical = fov->local.translate.y;
        g_cameraFovOffset = fov->local.translate.z;
        g_playerCharacter->SetCameraNotification(static_cast<int>(horizontal), vertical);
    }

    NiPointer<NiNode> node{ nullptr };
    if (camera->GetNode(node)) {
        node.pointer->local.rotate = rotationMatrix;
        auto& nodeTranslation = node.pointer->local.translate;
        nodeTranslation.x = translation.x;
        nodeTranslation.y = translation.y;
        nodeTranslation.z = translation.z;
        node.pointer->PropagateTransform();
    }
}
