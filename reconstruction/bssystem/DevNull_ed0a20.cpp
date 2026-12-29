// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xed0a20 BSResource::DevNull::~DevNull (deleting destructor)
// CI hash: 0xed0a20 ??_GDevNull_ed0a20@BSResource@@UEAAPEAXI@Z
// Adapted bodies: DevNull::~DevNull, from momusdigital/f4_decomp
// src/f4staging/f4blk_141b80000_0_f4.cpp, revision ac7151ed, CC0-1.0.
#include "DevNull_ed0a20.h"

// emission helper, not compared
BSResource::DevNull_ed0a20::DevNull_ed0a20() {}
