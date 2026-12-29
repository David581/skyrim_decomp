// Source exposure: mixed (sibling sources; community declarations; merged units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8f3d40 BleedoutCameraState::Update
// Adapted bodies: BleedoutCameraState::Update from the cited CC0 sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_2_o2.cpp:480
#include "BleedoutCameraState_8f3d40.h"

// Picks up the pelvis as the bone to follow when asked, then turns the camera round the target until a place for it is found.
void BleedoutCameraState::Update(BSTSmartPointer<TESCameraState>&)
{
    if (unkDE) {
        g_player3230778->CallPlayer748d10(false);
        PlayerCharacter* const player = g_player3230778;
        const BSFixedString& boneName = FixedStrings::GetSingleton()->npcPelvis_Pelv;
        NiAVObject* const root = player->Get3D1(false);
        animatedBone = NiAVObject::GetBoneFromName(root, boneName, true);
        unkDE = false;
    }

    bool placed = false;
    for (std::uint32_t i = 0; !placed && i < 4; ++i) {
        if (i != 0 || rotationMtx == g_identityMatrix20ced98) {
            NiQuaternion rotationQuat;
            if (!useCurrentHeading) {
                rotationQuat.FromEulerAnglesXYZ(pitch, 0.0f, static_cast<float>(i) * 90.0f + randHeading);
            } else {
                NiPointer<Actor> target;
                const float heading = static_cast<PlayerCamera*>(camera)->Function8fb240(target) ?
                                          target->GetHeading(false) :
                                          0.0f;
                rotationQuat.FromEulerAnglesXYZ(pitch, 0.0f, heading + yaw);
            }
            rotationQuat.ToRotation(rotationMtx);
        }
        placed = UpdateTranslation(translation, rotationMtx);
    }

    NiPointer<NiNode> node;
    if (camera->GetNode(node)) {
        node->local.rotate = rotationMtx;
        node->local.translate = translation;
        NiUpdateData update = { 0.0f, 0 };
        node->Update(update);
    }
}
