// Source exposure: mixed (the pinned image listing; through unmapped/support/DescriptionTags148b40_149520.h and ActiveEffect_5bcc20.h, names of the 2013 linker map, community declarations, CrashLogger PDB names, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there; community names).
// Code origin: written from the pinned image listing; the licence line is for the community name kHealth
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffectReplaceTagsFunc, ActiveEffect, Effect, EffectSetting, Assign, Format, GetArea, GetMagnitude, HasFlag, IsHostile, baseEffect, c_str, duration, effect, primaryAV, replacement, numberOpen, numberClose, kDetrimental, kNoArea, kNoDuration, kNoMagnitude, kRecover: from ActiveEffect_5bcc20.h, labelled there
// Actor, ScaleDamage6892f0, LookupByEditorID, g_player3230778, g_text17e1048, g_text17e104c, g_text17e1054, g_text17e1058, g_text17e1060, g_text17e1068, kGlobalForm, kInvertedValue, kPercentFactor, kPercentValue: from DescriptionTags148b40_149520.h, labelled there
// kHealth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Round5be4e0, a_value, whole: GUESS(low)
#pragma once

#include <cstdint>

#include "../../unmapped/support/DescriptionTags148b40_149520.h"
#include "ActiveEffect_5bcc20.h"

// The number of the actor value for health.
constexpr std::int32_t kHealth = 24;

// The whole part of a number, and one more when what is cut off is a half or larger.
inline float Round5be4e0(float a_value)
{
    const std::int32_t whole = static_cast<std::int32_t>(a_value);
    return static_cast<float>(whole + (a_value - whole >= 0.5f));
}
