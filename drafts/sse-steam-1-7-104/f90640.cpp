// Near miss: 59.0% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf90640 NiLinColKey::Interpolate
// Adapted bodies: none
#include "include/f90640/BSStream_f90640.h"

void NiLinColKey::Interpolate(float blend, const NiAnimationKey* fromKey, const NiAnimationKey* toKey, void* output)
{
    const NiColorA& from = static_cast<const NiColorKey*>(fromKey)->_color;
    const NiColorA& to = static_cast<const NiColorKey*>(toKey)->_color;
    *static_cast<NiColorA*>(output) = (blend * to).Plus((1.0f - blend) * from);
}
