// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kGridTransformStat: GUESS(low)
// GMemoryHeap, GAllocInfo, g_globalHeap3275ae0: from the included headers, labelled there
// GFxASCharacter, GridTransformDed7a0, MatrixDed7a0, RectDed7a0: from the included header, labelled there
// world, character, identity, bounds, info, block: GUESS(low)
#pragma once

#include <new>

#include "bsscaleform/GMemoryHeap_3275ae0.h"
#include "thirdparty/scaleform/GFxSprite_d649a0.h"

// The statistic that counts these objects.
constexpr std::uint32_t kGridTransformStat = 0x108;
