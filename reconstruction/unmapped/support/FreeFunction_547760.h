// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// AnimationSystemUtils::UtilsClipData::~UtilsClipData: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationSystemUtils::UtilsClipData, pClipData, pAnimData, fPlaybackSpeed, fMotionWeight, fCurrentTime: SYMBOLS(fo4-pdb)
// Function547760: GUESS(low)
#pragma once

#include <cstdint>

struct UtilsClipData
{
    void* pClipData;
    void* pAnimData;
    float fPlaybackSpeed;
    float fMotionWeight;
    float fCurrentTime;
};
static_assert(sizeof(UtilsClipData) == 0x20, "UtilsClipData size");

void Function547760(UtilsClipData* a_data);
