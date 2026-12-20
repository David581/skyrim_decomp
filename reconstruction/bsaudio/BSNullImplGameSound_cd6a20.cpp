// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xcd6a20 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0xcd6a20 BSNullImplGameSound::BSNullImplGameSound
// Adapted bodies: none
#include "BSNullImplGameSound_cd6a20.h"

BSNullImplGameSound::BSNullImplGameSound() : BSGameSound()
{
    vecC8.x = g_defaultSoundVec.x;
    vecC8.y = g_defaultSoundVec.y;
    vecC8.z = g_defaultSoundVec.z;
}
