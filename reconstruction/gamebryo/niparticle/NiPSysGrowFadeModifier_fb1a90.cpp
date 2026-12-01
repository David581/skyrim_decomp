// Source exposure: mixed (the pinned image listing; cited public and symbol declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb1a90 NiPSysGrowFadeModifier::NiPSysGrowFadeModifier
// CI hash: 0xfb1a90 ??0NiPSysGrowFadeModifier@@QEAA@XZ
// Adapted bodies: none
#include "NiPSysGrowFadeModifier_fb1a90.h"

// Default-constructs the grow/fade modifier and zeroes its grow, fade, and base-scale fields.
NiPSysGrowFadeModifier::NiPSysGrowFadeModifier() :
    m_fGrowTime(0.0f),
    m_usGrowGeneration(0),
    m_fFadeTime(0.0f),
    m_usFadeGeneration(0),
    m_fBaseScale(0.0f)
{}
