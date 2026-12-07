// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4aa240 BSTempEffectDebris::BSTempEffectDebris
// Adapted bodies: none
#include "BSTempEffect_4aa240.h"

// The default form goes through the same file-name copy as a named effect, with no name.
BSTempEffectDebris::BSTempEffectDebris() :
    BSTempEffect(nullptr, 0.0f),
    debris3D(nullptr),
    debrisFileName(CopyFileName(nullptr)),
    unk40(false),
    unk41(0)
{
}
