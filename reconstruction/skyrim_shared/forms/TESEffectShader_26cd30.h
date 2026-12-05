// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// TESEffectShader, EffectShaderData, data, fillTextureEffectAlphaFadeInTime, fillTextureEffectFullAlphaTime, fillTextureEffectAlphaFadeOutTime, fillTextureEffectPersistentAlphaRatio, fillTextureEffectFullAlphaRatio: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FillEnvelopeAlpha26cd30, EnvelopeAlpha26ce10, formHeader, unkHead, unk24, unk4C, unk58, unk5C, tail: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectShaderData
{
    std::uint8_t unkHead[0x14];  // placeholder for the leading words
    float        fillTextureEffectAlphaFadeInTime;
    float        fillTextureEffectFullAlphaTime;
    float        fillTextureEffectAlphaFadeOutTime;
    float        fillTextureEffectPersistentAlphaRatio;
    std::uint8_t unk24[0x30];
    float        fillTextureEffectFullAlphaRatio;
    std::uint8_t unk58[0x148];
};
static_assert(sizeof(EffectShaderData) == 0x1A0, "effect shader data block size");

class TESEffectShader
{
public:
    virtual ~TESEffectShader();

    // Runs the shared envelope routine with the fill texture timing values of this shader.
    float FillEnvelopeAlpha26cd30(float a_p1, float a_p2, float a_p3, bool a_flag);  // compared: 0x26cd30

    float EnvelopeAlpha26ce10(float a_p1, float a_p2, float a_p3, bool a_flag, float a_fadeInTime, float a_fadeOutTime, float a_fullTime, float a_fullRatio, float a_persistRatio, float a_scale);

    // 08
    std::uint8_t     formHeader[0x18];
    // 20
    EffectShaderData data;
};
static_assert(offsetof(TESEffectShader, data) == 0x20, "data offset");
