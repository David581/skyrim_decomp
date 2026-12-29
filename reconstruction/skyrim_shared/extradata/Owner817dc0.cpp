// Source exposure: mixed (CrashLogger PDB names and layout; the merged unit ExtraGuardedRefData_1869c0 and its header; the pinned image listing).
// Code origin: adapted from the merged twin 0x1869c0 (ExtraGuardedRefData::Load); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x817dc0 Owner817dc0::LoadGame
// CI hash: 0x817dc0 ?LoadGame@Owner817dc0@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the compared body, from its twin 0x1869c0 (reconstruction/skyrim_shared/extradata/ExtraGuardedRefData_1869c0.cpp)
#include "Owner817dc0.h"

// Reads the member back in the order it is written.
void Owner817dc0::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    a_buffer->ReadFormID(&memberHandle);
    a_buffer->LoadDataEndian(&groupStrengthUpdateTimer, sizeof(groupStrengthUpdateTimer), sizeof(groupStrengthUpdateTimer));
    a_buffer->LoadDataEndian(&threatValue, sizeof(threatValue), sizeof(threatValue));
}
