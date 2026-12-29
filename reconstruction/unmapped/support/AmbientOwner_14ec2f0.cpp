// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14ec2f0 AmbientOwner_14ec2f0::SetUniformAmbient
// CI hash: 0x14ec2f0 ?SetUniformAmbient@AmbientOwner_14ec2f0@@SAXAEBUNiColor@@@Z
// Adapted bodies: none.
#include "AmbientOwner_14ec2f0.h"

constexpr int kNumAxes = 3;
constexpr int kNumDirections = 2;

// Makes the ambient light the same from every direction.
void AmbientOwner_14ec2f0::SetUniformAmbient(const NiColor& a_color)
{
    AmbientColors_14ec2f0* axis = g_ambientColors_14ec2f0;
    for (int i = 0; i < kNumAxes; ++i, ++axis) {
        for (int j = 0; j < kNumDirections; ++j) {
            axis->colors[j] = a_color;
        }
    }

    NiTransform& transform = g_shaderState_14ec2f0.directionalAmbientTransform;
    transform.rotate = g_identity_14ec2f0;
    transform.translate.x = a_color.red;
    transform.translate.y = a_color.green;
    transform.translate.z = a_color.blue;
    transform.scale = 1.0f;
    g_shaderState_14ec2f0.ambientSpecular = g_opaqueBlack;
    g_shaderState_14ec2f0.ambientSpecularEnabled = false;
}
