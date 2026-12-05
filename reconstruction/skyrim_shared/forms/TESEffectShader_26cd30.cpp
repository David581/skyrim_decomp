// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x26cd30 TESEffectShader::FillEnvelopeAlpha26cd30
// Adapted bodies: none
#include "TESEffectShader_26cd30.h"

float TESEffectShader::FillEnvelopeAlpha26cd30(float a_p1, float a_p2, float a_p3, bool a_flag)
{
    return EnvelopeAlpha26ce10(a_p1, a_p2, a_p3, a_flag, data.fillTextureEffectAlphaFadeInTime, data.fillTextureEffectAlphaFadeOutTime, data.fillTextureEffectFullAlphaTime,
                               data.fillTextureEffectFullAlphaRatio, data.fillTextureEffectPersistentAlphaRatio, 0.05f);
}
