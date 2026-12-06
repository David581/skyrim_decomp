// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c6820 DualValueModifierEffect::DualValueModifierEffect
// Adapted bodies: none
#include "DualValueModifierEffect_5c6820.h"

DualValueModifierEffect::DualValueModifierEffect()
{
    const EffectSetting* setting = Function5bb090();
    secondaryAVWeight = setting->secondaryAV == -1 ? 0.0f : setting->secondAVWeight;
}
