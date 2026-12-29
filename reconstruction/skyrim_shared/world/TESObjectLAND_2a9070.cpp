// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a9070 TESObjectLAND::~TESObjectLAND
// CI hash: 0x2a9070 ??1TESObjectLAND@@UEAA@XZ
// 0x2b62c0 TESObjectLAND::~TESObjectLAND
// CI hash: 0x2b62c0 ??_GTESObjectLAND@@UEAAPEAXI@Z
// Adapted bodies: none
// kLandContext, context: GUESS(low)
#include "TESObjectLAND_2a9070.h"

#include "bscore/AutoMemContext.h"

// The memory context landscape data is allocated under.
constexpr std::uint32_t kLandContext = 0x6C;

// Frees the loaded land data and clears the form; the queued textures are released with the members.
TESObjectLAND::~TESObjectLAND()
{
    AutoMemContext context(kLandContext);
    sub_140256770();
    --g_landCount31dee7c;
    TESForm::ClearData();
}
