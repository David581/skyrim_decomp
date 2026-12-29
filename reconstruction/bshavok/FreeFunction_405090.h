// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information, symbol names of the 2013 map and sibling resemblances through the included header, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody, hkpWorldObject::userData, bhkRigidBody::GetCollisionFilter, CFilter::filter: from bshavok/bhkWorld_104ac30.h, labelled there
// GetBodyPartFactor405090, g_bodyPartFactors209e330, kBodyPartShift, kBodyPartMask, a_body: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/bhkWorld_104ac30.h"

// The number of the body part stands in five bits of the collision filter above the layer.
constexpr std::uint32_t kBodyPartShift = 8;
constexpr std::uint32_t kBodyPartMask = 0x1F;

extern const float g_bodyPartFactors209e330[32];  // data at 0x209e330; one factor for each body part. guess: constant, and as long as the mask allows

float GetBodyPartFactor405090(const hkpRigidBody* a_body);  // compared: 0x405090
