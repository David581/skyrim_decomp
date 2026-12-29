// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; declarations of the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through Renderer_1008c40.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// kBlurRadius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kPassCount, kMinimumLastPass, kCopyPass, kBlendPass, kBlendPassUnk88, kAlphaBlend, blurRadius, lastPass, blendPass, pass, effect, savedUnk88, passUnk88: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1584580 ImageSpaceEffectFullScreenBlur_1584580::Render
// CI hash: 0x1584580 ?Render@ImageSpaceEffectFullScreenBlur_1584580@@UEAAXPEAVBSTriShape@@PEAVImageSpaceEffectParam@@@Z
// Adapted bodies: none
#include "ImageSpaceEffectFullScreenBlur_1584580.h"

namespace
{
    constexpr int kBlurRadius = 4;

    constexpr int kPassCount = 8;
    constexpr int kMinimumLastPass = 2;
    constexpr std::uint32_t kCopyPass = 8;
    constexpr std::uint32_t kBlendPassUnk88 = 9;
    constexpr std::uint32_t kBlendPass = 10;
    constexpr std::uint32_t kAlphaBlend = 1;
}

// Draws the first pass and the one that the blur radius selects, then puts the result on the screen; a radius below one is mixed with the unblurred screen.
void ImageSpaceEffectFullScreenBlur_1584580::Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param)
{
    BorrowTextures(a_param);
    const float blurRadius = g_imageSpaceManager33d40a0->data.modData.data[kBlurRadius];
    int lastPass = static_cast<int>(ceilf(blurRadius));
    if (g_previousDirection3699100 != g_unitPoint20ced78 && g_cameraMoved3698f14 && g_33d3da4) {
        lastPass = lastPass < kMinimumLastPass ? kMinimumLastPass : lastPass;
    }
    for (int pass = 0; pass < kPassCount; ++pass) {
        if (pass < 1 || pass == lastPass) {
            Function1553cb0(pass);
            UpdateParams(a_param);
            ImageSpaceEffect* const effect = effects.data[pass];
            const bool savedUnk88 = effect->unk88;
            const bool passUnk88 = pass == 0 ? false : unk88;
            effect->unk88 = passUnk88;
            effect->Render(a_shape, effectParams.data[pass]);
            effect->unk88 = savedUnk88;
        }
    }
    if (blurRadius < 1.0F) {
        const std::uint32_t blendPass = unk88 ? kBlendPassUnk88 : kBlendPass;
        Function1553cb0(blendPass);
        UpdateParams(a_param);
        ImageSpaceEffect* const effect = effects.data[blendPass];
        const bool savedUnk88 = effect->unk88;
        effect->unk88 = unk88;
        effect->Render(a_shape, effectParams.data[blendPass]);
        effect->unk88 = savedUnk88;
        BSGraphics::g_shadowState.SetAlphaBlendMode(kAlphaBlend);
    }
    Function1553cb0(kCopyPass);
    UpdateParams(a_param);
    ImageSpaceEffect* const effect = effects.data[kCopyPass];
    const bool savedUnk88 = effect->unk88;
    effect->unk88 = unk88;
    effect->Render(a_shape, effectParams.data[kCopyPass]);
    effect->unk88 = savedUnk88;
    if (blurRadius < 1.0F) {
        BSGraphics::g_shadowState.SetAlphaBlendMode(0);
    }
    ReturnTextures();
}
