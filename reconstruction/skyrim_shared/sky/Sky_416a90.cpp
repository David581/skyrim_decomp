// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x416a90 Sky::Function416a90
#include "Sky_416a90.h"

// Gathers one cloud layer's colours from the current and the previous weather and sums their
// alphas by the given shares; a missing colour is taken from the other weather.
void Sky::Function416a90(CloudLayerBlend& blend, float& alpha, const TESWeather* current,
    const TESWeather* previous, std::int32_t layer, const std::int32_t& startTime,
    const std::int32_t& endTime)
{
    if (!current) {
        return;
    }
    blend.currentStart = current->Function3081f0(layer, startTime);
    blend.currentEnd = current->Function3081f0(layer, endTime);
    alpha = current->Function308250(layer, startTime) * blend.startShare;
    alpha += current->Function308250(layer, endTime) * blend.endShare;
    if (previous) {
        blend.previousStart = previous->Function3081f0(layer, startTime);
        blend.previousEnd = previous->Function3081f0(layer, endTime);
        alpha += previous->Function308250(layer, startTime) * blend.previousStartShare;
        alpha += previous->Function308250(layer, endTime) * blend.previousEndShare;
        if (!blend.currentStart) {
            blend.currentStart = blend.previousStart;
        }
        if (!blend.currentEnd) {
            blend.currentEnd = blend.previousEnd;
        }
        if (!blend.previousStart) {
            blend.previousStart = blend.currentStart;
        }
        if (!blend.previousEnd) {
            blend.previousEnd = blend.currentEnd;
        }
    } else {
        blend.previousStart = 0;
        blend.previousEnd = 0;
    }
}
