// Near miss: 76.52% | register-schedule
// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x415b80 Sky::Function415b80
#include "include/415b80/Sky_415b80.h"

void Sky::Function415b80(std::uint32_t startTime, std::uint32_t endTime, bool blendEnd, float startShare)
{
    BSVolumetricLightingRenderData defaults;
    BSVolumetricLightingRenderData blended;
    std::memset(&blended, 0, sizeof(blended));

    blended.AddWeighted(SettingsAt(currentWeather, startTime, defaults), startShare * currentWeatherPct);
    if (blendEnd) {
        blended.AddWeighted(SettingsAt(currentWeather, endTime, defaults), (1.0f - startShare) * currentWeatherPct);
    }
    if (lastWeather && currentWeatherPct < 1.0f) {
        blended.AddWeighted(SettingsAt(lastWeather, startTime, defaults), (1.0f - currentWeatherPct) * startShare);
        if (blendEnd) {
            blended.AddWeighted(SettingsAt(lastWeather, endTime, defaults),
                (1.0f - startShare) * (1.0f - currentWeatherPct));
        }
    }
    PublishVolumetricLighting(blended);
}
