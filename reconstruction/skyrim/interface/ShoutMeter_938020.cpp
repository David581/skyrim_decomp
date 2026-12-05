// Source exposure: mixed (class names from the image's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x938020 ShoutMeter::ComputeFillPercent
// Adapted bodies: none
#include "ShoutMeter_938020.h"

float ShoutMeter::ComputeFillPercent()
{
    const float recovery = g_playerActor3230778->GetVoiceRecoveryTime();
    // a recovery time that is not positive, or not a number, resets the meter
    if (!(recovery > 0.0f)) {
        longestRecovery = 0.0f;
    } else {
        longestRecovery = longestRecovery > recovery ? longestRecovery : recovery;
    }
    if (longestRecovery > 0.0f) {
        const float tail = g_shoutMeterTailSeconds20bad00;
        if (recovery > tail) {
            return (recovery - longestRecovery) / (tail - longestRecovery) * kRecoveringPercent;
        }
        return kRecoveringPercent - (recovery - tail) / tail * kTailPercent;
    }
    return kFullPercent;
}
