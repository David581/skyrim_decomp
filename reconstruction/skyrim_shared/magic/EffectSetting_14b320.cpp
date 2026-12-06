// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14b320 EffectSetting::Function14b320
// Adapted bodies: none
#include "EffectSetting_14b320.h"

EffectSetting* EffectSetting::Function14b320()
{
    EffectSetting* setting = new EffectSetting();
    setting->unk68 = 0;
    setting->unk78 = 0xFFFFFFFFu;
    return setting;
}
