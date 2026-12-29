// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the cited Fallout 4 sibling, on the merged scene, weather and pointer classes; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Sky::UpdateAurora, Sky::GetAuroraOpacity and ClampOpacity, from the cited sibling (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_0_f2.cpp:679 (Sky::UpdateAurora with its inline helpers; adapted; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the comparisons of the hour and the opacity match only under the fast floating-point recipe.
// 0x414780 Sky::UpdateAurora
// UpdateAurora, args: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// currentHasAurora, lastHasAurora, sameAurora, visible, blend, opacity, model, aurora, sunRoot: GUESS(low)
#include "Sky_414780.h"

// Shows, moves or takes away the aurora of the current weather. While the weather changes it blends with the last one, unless both name the
// same model; besides, it fades with the hour, unless the weather has it all day. The model is loaded in the background the first time it is
// needed and joins the sky once it is there.
void Sky::UpdateAurora()
{
    const bool currentHasAurora = currentWeather->aurora.model.HasValue() != 0;
    const bool lastHasAurora = lastWeather && lastWeather->aurora.model.HasValue() != 0;
    const bool sameAurora = currentHasAurora && lastHasAurora && GetAuroraModel(currentWeather) == GetAuroraModel(lastWeather);
    bool       visible = false;
    if (currentHasAurora || lastHasAurora) {
        float blend = 1.0f;
        if (lastWeather) {
            if (currentHasAurora) {
                if (!sameAurora) {
                    blend = currentWeatherPct;
                }
            } else {
                blend = 1.0f - currentWeatherPct;
            }
        }
        float opacity = (currentWeather->data.flags & kPermAurora) ? 1.0f : GetAuroraOpacity();
        opacity *= blend;
        if (opacity > 0.0f) {
            visible = true;
            // NOTE: original sets the opacity before it looks whether there is an aurora node yet.
            BSEffectShaderProperty::SetBaseColorAlphaRecurse(auroraRoot, opacity);
            if (!auroraRoot) {
                if (!auroraModel._entry) {
                    const char* const model = GetAuroraModel(currentHasAurora ? currentWeather : lastWeather);
                    const BSModelDB::DBTraits::ArgsType args;
                    RequestModel(model, auroraModel, args, 1);
                }
                if (auroraModel._entry && auroraModel._entry->IsReady()) {
                    const NiPointer<NiNode> aurora = auroraModel._entry->data;
                    if (aurora) {
                        auroraRoot = aurora;
                        root->AttachChild(auroraRoot, true);
                        BSShaderProperty::SetFlagRecurse(aurora, BSShaderProperty::EShaderPropertyFlag8::kZBufferTest, true, false);
                        BSShaderProperty::SetFlagRecurse(aurora, BSShaderProperty::EShaderPropertyFlag8::kZBufferWrite, false, false);
                        BSShaderProperty::SetFlagRecurse(aurora, BSShaderProperty::EShaderPropertyFlag8::kBillboard, true, false);
                        BSEffectShaderProperty::SetBaseColorAlphaRecurse(auroraRoot, opacity);
                        auroraModel.Reset();
                    }
                }
            }
            if ((currentWeather->data.flags & kAuroraFollowsSun) && auroraRoot && sun) {
                const NiNode* const sunRoot = sun->GetRoot();
                auroraRoot->local.translate = sunRoot->local.translate;
            }
        }
    }
    if (!visible) {
        if (auroraRoot) {
            root->DetachChild2(auroraRoot);
        }
        auroraRoot = nullptr;
        auroraModel.Reset();
    }
}
