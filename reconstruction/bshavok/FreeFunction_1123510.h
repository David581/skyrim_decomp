// Source exposure: mixed (the pinned image listing; through hkVector4.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UnprojectDirection1123510, a_square, a_direction: GUESS(low) STANDIN
// hkVector4: from bshavok/hkVector4.h, labelled there
#pragma once

#include "bshavok/hkVector4.h"

// Maps a point on the unit square back onto a 3D unit sphere direction.
void UnprojectDirection1123510(const hkVector4& a_square, hkVector4& a_direction);
