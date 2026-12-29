// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8fb2e0 PlayerCamera::Function8fb2e0
// Adapted bodies: IsThirdPersonFamily (header) repeats the helper of the merged skyrim/camera/PlayerCamera_8f8680.h (this project)
#include "PlayerCamera_8fb2e0.h"

// Sets or changes the pitch of the followed actor: from the first person state while its flag is set, from a blend to
// level while one is running, or else from the look input.
void PlayerCamera::Function8fb2e0()
{
    NiPointer<Actor> actor;
    if (BSPointerHandleManagerInterface<Actor>::GetSmartPointer(cameraTarget, actor)) {
        if (currentState == cameraStates[CameraStates::kFirstPerson] &&
            static_cast<FirstPersonState*>(cameraStates[CameraStates::kFirstPerson])->unk88) {
            actor->SetRotationX(static_cast<FirstPersonState*>(cameraStates[CameraStates::kFirstPerson])->Function8f55b0());
        } else if (unk164) {
            const float frameSeconds = g_secondsSinceLastFrame3275608;
            unk158 += frameSeconds * g_vats31a5720->PlayerTimeScale8082d0();
            float blend = 1.0f;
            if (unk158 >= fPitchZeroBlendTime.data.f) {
                unk164 = false;
            } else {
                blend = EvaluateBlendCurvead7280(kSmooth, unk158 / fPitchZeroBlendTime.data.f);
            }
            actor->SetRotationX((1.0f - blend) * unk15C);
        } else {
            const float defaultFov = fDefaultWorldFOV.data.f;
            const float fov = g_playerCamera3230740->worldFOV;
            float scale = 1.0f;
            const bool flying = g_player3230778->IsOnFlyingMount();
            if (fov < defaultFov) {
                scale = fov / defaultFov;
            }
            const bool fixedDelta = g_playerControls31a5698->Function7ae0e0() && g_playerControls31a5698->Function7ae110() != 0.0f;
            if (g_playerControls31a5698->data.lookInputVec.y != 0.0f || fixedDelta) {
                // In free look or a furniture camera the input turns the actor only when it is ridden or the player flies.
                const bool freeLook = (IsThirdPersonFamily(currentState) && static_cast<ThirdPersonState*>(currentState)->GetFreeRotationMode()) ||
                                      HasFurnitureCameraStateNowOrQueued();
                if (!freeLook || actor->IsBeingRidden() || flying) {
                    if (!actor->IsBeingRidden() && !flying) {
                        actor->ModifyRotationX(-((g_playerControls31a5698->data.unk20 + g_playerControls31a5698->data.lookInputVec.y) *
                                                 fLookingSpeed.data.f * scale));
                        g_playerControls31a5698->data.unk20 = 0.0f;
                    } else if (!(g_player3230778->unkBED & 0x4)) {
                        float delta = -(fLookingSpeed.data.f * g_playerControls31a5698->data.lookInputVec.y * scale);
                        if (fixedDelta) {
                            delta = g_playerControls31a5698->Function7ae110() * scale;
                        }
                        if (flying) {
                            g_player3230778->ModifyRotationX(delta);
                        } else {
                            actor->ModifyRotationX(delta);
                            PlayerCharacter* const player = g_player3230778;
                            player->SetRotationX(actor->GetRotationX());
                        }
                    }
                }
            }
        }
    }
}
