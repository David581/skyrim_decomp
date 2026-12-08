// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except NiRTTI::MatchesType, adapted from the cited community header body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7d2e0 NiFloatsExtraDataPoint3Controller::SynchronizePoseInterpolator_140CE9C00
// Adapted bodies: NiRTTI::MatchesType, in the header (see its Adapted bodies line)
#include "NiFloatsExtraDataPoint3Controller_f7d2e0.h"

void NiFloatsExtraDataPoint3Controller::SynchronizePoseInterpolator_140CE9C00(NiInterpolator* interpolator, std::uint16_t)
{
    NiPoint3Interpolator* const point = AsPoint3Interpolator(interpolator);
    NiFloatsExtraData* const data = floatsData;
    point->SetPoseVector(NiPoint3(data->GetValue(firstFloat), data->GetValue(firstFloat + 1), data->GetValue(firstFloat + 2)));
}
