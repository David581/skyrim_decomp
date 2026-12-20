// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing and the CrashLogger PDB layout; no upstream code adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3885c0 TESSound::ctor
// Adapted bodies: none
#include "TESSound_3885c0.h"

// TESSound::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
TESSound::TESSound()
    : TESBoundAnimObject()
{
    formType = static_cast<FormType>(0xF);
    descriptor = nullptr;
}
