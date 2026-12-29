// Source exposure: mixed (community headers and the pinned image listing, through the included header; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd8e9e0 EditTextDef_d91b00::`scalar deleting destructor'
// CI hash: 0xd8e9e0 ??_GEditTextDef_d91b00@@UEAAPEAXI@Z
// Adapted bodies: none in this file; the included header names those of the string
#include "EditTextDef_d91b00.h"

// Gives up the two texts and the font; the compiler writes the deleting destructor beside it.
EditTextDef_d91b00::~EditTextDef_d91b00() = default;
