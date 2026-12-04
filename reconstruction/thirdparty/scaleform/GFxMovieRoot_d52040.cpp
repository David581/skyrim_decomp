// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd52040 GFxMovieRoot::Functiond52040
// Adapted bodies: none
#include "GFxMovieRoot_d52040.h"

void GFxMovieRoot::Functiond52040(void* a_target)
{
    for (std::uint32_t i = 0; i < kInputStateCount; ++i) {
        inputStates[i].SetTarget(a_target);
    }
}
