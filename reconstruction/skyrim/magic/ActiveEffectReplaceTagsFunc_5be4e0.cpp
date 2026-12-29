// Source exposure: mixed (the pinned image listing; through unmapped/support/DescriptionTags148b40_149520.h and ActiveEffect_5bcc20.h, names of the 2013 linker map, community declarations, CrashLogger PDB names, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there; community names).
// Code origin: written from the pinned image listing; the licence line is for the community name kHealth
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none here; the string's bodies stand in bscore/BSString_5bdd80.h and are credited there
// 0x5be4e0 ActiveEffectReplaceTagsFunc::operator()
// CI hash: 0x5be4e0 ??RActiveEffectReplaceTagsFunc@@QEAAPEBDPEBD00@Z
// a_tag, a_modifier, a_value, magnitude, item, value, detrimental, info, inverted, form, global: GUESS(low)
#include "ActiveEffectReplaceTagsFunc_5be4e0.h"

#include <string.h>

// Gives the number that a tag asks for, between the two texts that stand around numbers. a_modifier is not looked at.
const char* ActiveEffectReplaceTagsFunc::operator()(const char* a_tag, const char* a_modifier, const char* a_value)
{
    // literal: OBSERVED; empty string
    replacement.Assign("");
    if (effect) {
        if (_stricmp(a_tag, g_text17e1048) == 0) {
            if (!effect->effect->baseEffect->HasFlag(EffectSetting::kNoMagnitude)) {
                float               magnitude = effect->GetMagnitude();
                const Effect* const item = effect->effect;
                const std::int32_t  value = item->baseEffect->primaryAV;
                if (value != -1) {
                    const bool                  detrimental = item->baseEffect->HasFlag(EffectSetting::kDetrimental);
                    const ActorValueInfo* const info = g_list219dec8->actorValues[value];
                    const bool                  inverted = info->Is(kInvertedValue);
                    if ((detrimental && !inverted) || (!detrimental && inverted)) {
                        magnitude = -magnitude;
                    }
                    if (info->Is(kPercentValue)) {
                        magnitude *= kPercentFactor;
                    }
                }
                // guess: harm to health that is not given back later is scaled before it is shown.
                if (value == kHealth && item->IsHostile() && !effect->effect->baseEffect->HasFlag(EffectSetting::kRecover)) {
                    magnitude = g_player3230778->ScaleDamage6892f0(magnitude, 0.0f);
                }
                replacement.Format(g_text17e104c, numberOpen, static_cast<std::uint32_t>(magnitude), numberClose);
            }
        } else if (_stricmp(a_tag, g_text17e1054) == 0) {
            if (!effect->effect->baseEffect->HasFlag(EffectSetting::kNoDuration)) {
                replacement.Format(g_text17e104c, numberOpen, static_cast<std::uint32_t>(Round5be4e0(effect->duration)), numberClose);
            }
        } else if (_stricmp(a_tag, g_text17e1058) == 0) {
            if (!effect->effect->baseEffect->HasFlag(EffectSetting::kNoArea)) {
                replacement.Format(g_text17e104c, numberOpen, effect->effect->GetArea(), numberClose);
            }
        } else if (_stricmp(a_tag, g_text17e1060) == 0) {
            TESForm* const form = LookupByEditorID(a_value);
            if (form && form->formType == kGlobalForm) {
                const TESGlobal* const global = static_cast<const TESGlobal*>(form);
                replacement.Format(g_text17e104c, numberOpen, static_cast<std::uint32_t>(global->value), numberClose);
            }
        } else {
            // Any other name is shown as it is.
            replacement.Format(g_text17e1068, numberOpen, a_tag, numberClose);
        }
    }
    return replacement.c_str();
}
