// Source exposure: mixed (the pinned image listing; through bscore/BSString_5bdd80.h, skyrim/magic/ActiveEffect_5bcc20.h, skyrim_shared/actors/ActorValueList_4453e0.h, skyrim_shared/forms/TESGlobal_340920.h and FreeFunction_148e40.h, names of the 2013 linker map, community declarations, CrashLogger PDB names, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there; community names and a community body; CrashLogger PDB names).
// Code origin: written from the pinned image listing, except Effect::GetMagnitude, which follows the community source; the licence line is for it and for the community names TESForm, TESGlobal and Actor
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: Effect::GetMagnitude, which skyrim/magic/ActiveEffect_5bcc20.h only declares, after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/Effect.cpp:22 (MIT), as the merged skyrim_shared/magic/Effect_1488a0.cpp has it; the string's bodies stand in bscore/BSString_5bdd80.h and are credited there
// 0x149520 DescriptionTags148b40::operator()
// CI hash: 0x149520 ??RDescriptionTags148b40@@QEAAPEBDPEBD00@Z
// Effect::GetMagnitude: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the body as in the merged skyrim_shared/magic/Effect_1488a0.cpp
// a_tag, a_modifier, a_value, magnitude, value, form, global: GUESS(low)
#include "DescriptionTags148b40_149520.h"

#include <string.h>

// The magnitude of an effect, zero for one whose setting has none.
// inline: the compared operator contains it; the separate copy, at 0x1488a0, is compared in its own unit.
inline float Effect::GetMagnitude() const
{
    if (baseEffect->HasFlag(EffectSetting::kNoMagnitude)) {
        return 0.0f;
    }
    return magnitude;
}

// Gives the number that a tag asks for, between the two texts that stand around numbers. a_modifier is not looked at.
const char* DescriptionTags148b40::operator()(const char* a_tag, const char* a_modifier, const char* a_value)
{
    // literal: OBSERVED; empty string
    replacement.Assign("");
    if (effect) {
        if (_stricmp(a_tag, g_text17e1048) == 0) {
            float              magnitude = effect->GetMagnitude();
            const std::int32_t value = effect->baseEffect->primaryAV;
            if (!effect->baseEffect->HasFlag(EffectSetting::kNoMagnitude)) {
                if (value != -1 && g_list219dec8->actorValues[value]->Is(kPercentValue)) {
                    magnitude *= kPercentFactor;
                }
                replacement.Format(g_text17e104c, tagStart, static_cast<std::uint32_t>(magnitude), tagEnd);
            }
        } else if (_stricmp(a_tag, g_text17e1054) == 0) {
            if (!effect->baseEffect->HasFlag(EffectSetting::kNoDuration)) {
                replacement.Format(g_text17e104c, tagStart, effect->duration, tagEnd);
            }
        } else if (_stricmp(a_tag, g_text17e1058) == 0) {
            if (!effect->baseEffect->HasFlag(EffectSetting::kNoArea)) {
                replacement.Format(g_text17e104c, tagStart, effect->area, tagEnd);
            }
        } else if (_stricmp(a_tag, g_text17e1060) == 0) {
            TESForm* const form = LookupByEditorID(a_value);
            if (form && form->formType == kGlobalForm) {
                const TESGlobal* const global = static_cast<const TESGlobal*>(form);
                replacement.Format(g_text17e104c, tagStart, static_cast<std::uint32_t>(global->value), tagEnd);
            }
        } else {
            // Any other name is shown as it is.
            replacement.Format(g_text17e1068, tagStart, a_tag, tagEnd);
        }
    }
    return replacement.c_str();
}
