// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x938520 HUDChargeMeter::ProcessMessage
// Adapted bodies: none
#include "HUDChargeMeter_938520.h"

#include <cfloat>

bool HUDChargeMeter::ProcessMessage(UIMessage* message)
{
    if (view && message && message->type == UIMessage::kUpdate) {
        const auto* hudData = static_cast<const HUDData*>(message->data);
        if (hudData && hudData->kind == HUDData::kChargeMeterFadeOut && root.IsDisplayObject()) {
            root.CallMethod(g_fadeOutChargeMetersMethod1976bf0);
            g_lastLeftCharge20bac28 = FLT_MAX;
            g_lastRightCharge20bac2c = FLT_MAX;
            g_leftMeterShown32566a0 = false;
            g_rightMeterShown32566a1 = false;
        }
    }
    return false;
}
