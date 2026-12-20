// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x938140 HUDChargeMeter::ctor
// Adapted bodies: none
#include "HUDChargeMeter_938140.h"

HUDChargeMeter::HUDChargeMeter(const GPtr<GFxMovieView>& a_view) :
    HUDMeterBase()
{
    view = a_view;
    field28 = 100.0f;
    field2C = 100.0f;
}
