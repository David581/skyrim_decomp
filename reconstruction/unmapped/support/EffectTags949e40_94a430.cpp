// Source exposure: mixed (the pinned image listing; through DescriptionTags148b40_149520.h and FreeFunction_949e40.h, names of the 2013 linker map, community declarations, CrashLogger PDB names, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there; community names).
// Code origin: written from the pinned image listing; the licence line is for the community names kModSpellMagnitude, kModSpellDuration and HandleEntryPoint
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none here; the string's bodies stand in bscore/BSString_5bdd80.h and are credited there
// 0x94a430 EffectTags949e40::operator()
// CI hash: 0x94a430 ??REffectTags949e40@@QEAAPEBDPEBD00@Z
// a_tag, a_modifier, a_value, setting, magnitude, value, duration, form, global: GUESS(low)
#include "EffectTags949e40_94a430.h"

#include <string.h>

// Gives the number that a tag asks for, between the two texts that stand around numbers. The player's perks count. a_modifier is not looked at.
const char* EffectTags949e40::operator()(const char* a_tag, const char* a_modifier, const char* a_value)
{
    // literal: OBSERVED; empty string
    replacement.Assign("");
    if (effect) {
        if (_stricmp(a_tag, g_text17e1048) == 0) {
            const EffectSetting* const setting = effect->baseEffect;
            float                      magnitude = effect->GetMagnitude();
            HandleEntryPoint38cff0(kModSpellMagnitude, g_player3230778, item, nullptr, &magnitude);
            const std::int32_t value = setting->primaryAV;
            if (!setting->HasFlag(EffectSetting::kNoMagnitude)) {
                if (value != -1 && g_list219dec8->actorValues[value]->Is(kPercentValue)) {
                    magnitude *= kPercentFactor;
                }
                replacement.Format(g_text17e104c, numberOpen, static_cast<std::uint32_t>(magnitude), numberClose);
            }
        } else if (_stricmp(a_tag, g_text17e1054) == 0) {
            float duration = static_cast<float>(effect->GetDuration());
            HandleEntryPoint38cff0(kModSpellDuration, g_player3230778, item, nullptr, &duration);
            if (!effect->baseEffect->HasFlag(EffectSetting::kNoDuration)) {
                replacement.Format(g_text17e104c, numberOpen, static_cast<std::uint32_t>(duration), numberClose);
            }
        } else if (_stricmp(a_tag, g_text17e1058) == 0) {
            if (!effect->baseEffect->HasFlag(EffectSetting::kNoArea)) {
                replacement.Format(g_text17e104c, numberOpen, effect->GetArea(), numberClose);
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
