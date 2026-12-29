// Source exposure: mixed (community declarations, a sibling source and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, shaped after the sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x17dfb0 NonActorMagicTarget::~NonActorMagicTarget (scalar deleting destructor)
// CI hash: 0x17dfb0 ??_GNonActorMagicTarget@@UEAAPEAXI@Z
// Adapted bodies: none; the destructor is implicit here, the sibling has an empty one
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout/magic/nonactormagictarget.cpp:31
#include "NonActorMagicTarget_17dfb0.h"

// Emission helper, not compared: constructing the class makes the compiler emit its scalar deleting destructor.
NonActorMagicTarget::NonActorMagicTarget() = default;
