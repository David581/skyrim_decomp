// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// 0x1002b50 BSPSysStripUpdateModifier::BSPSysStripUpdateModifier
// Adapted bodies: none
#include "BSPSysStripUpdateModifier_1002b50.h"

BSPSysStripUpdateModifier::BSPSysStripUpdateModifier(const char* a_name, float a_updateValue) :
    NiPSysModifier(BSFixedString(a_name), 8000)
{
    field30 = a_updateValue;
}
