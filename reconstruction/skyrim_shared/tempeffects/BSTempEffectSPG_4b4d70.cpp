// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b4d70 BSTempEffectSPG::Update
// CI hash: 0x4b4d70 ?Update@BSTempEffectSPG@@UEAA_NM@Z
// Adapted bodies: BSTempEffectSPG::Update, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_7_o2_mbstarrayheap.cpp (CC0-1.0)
#include "BSTempEffectSPG_4b4d70.h"

// Fades the falling particles in or out and moves them on with the wind. Returns false once they cannot be seen.
bool BSTempEffectSPG::Update(float a_delta)
{
    bool  visible = true;
    float alpha = 1.0F;
    if (!(fadeTime >= totalFadeTime)) {
        fadeTime += a_delta;
        alpha = fadeTime / totalFadeTime;
        if (!fadeIn) {
            alpha = 1.0F - alpha;
        }
    }

    alpha *= data->GetValue(BGSShaderParticleGeometryData::kAlpha).f;
    if (alpha > 0.0F) {
        KeepVisible();
        float windSpeed = -1.0F;
        float windAngle = -1.0F;
        if ((Sky::GetInstance()->flags & Sky::kWindActive) > 0) {
            windSpeed = g_precipitationWindMult209e560 * Sky::GetInstance()->windSpeed;
            windAngle = Sky::GetInstance()->windAngle;
        }
        const float particleCount = static_cast<float>(data->GetValue(BGSShaderParticleGeometryData::kParticleCount).u);
        BGSShaderParticleGeometryData::UpdateShaderGeometry_2a0440(spg3D.get(), g_sceneHolder3230740->camera, a_delta, particleCount, alpha, windSpeed, windAngle);
    } else {
        visible = false;
    }
    return visible;
}
