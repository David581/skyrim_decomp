// Source exposure: mixed (community headers, CrashLogger PDB names and sibling names through the included bshavok/bhkRigidBody.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function526820, Functionb4b240, Functionb4b0c0, LengthSquared3_526820, IsNear_526820, IsActive_526820, Deactivate_526820, SettingView_526820, SettingView_526820::value, SettingView_526820::unk00, SettingView_526820::unk10, g_setting20a93f0, g_updateCount3204030, g_position3204010, g_maxDistanceSquared320400c, a_body, a_height, a_active, a_vector, a_position, lastUpdate, isUnder: GUESS(low)
// hkpRigidBody, bhkWorldObject, WorldLock, WorldLockMode: from bshavok/bhkRigidBody.h and the headers it includes, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bshavok/bhkRigidBody.h"

// A float setting; its table of functions and its name are not used here.
struct SettingView_526820
{
    void*       unk00;  // 00
    float       value;  // 08
    const char* unk10;  // 10
};

extern SettingView_526820 g_setting20a93f0;             // data at 0x20a93f0
extern std::uint32_t      g_updateCount3204030;         // data at 0x3204030
extern __m128             g_position3204010;            // data at 0x3204010
extern float              g_maxDistanceSquared320400c;  // data at 0x320400c

bool* Functionb4b240(hkpRigidBody* a_body, bool* a_active);  // callee at 0xb4b240, stores and returns whether the body is active
void  Functionb4b0c0(hkpRigidBody* a_body);                  // callee at 0xb4b0c0

bool Function526820(hkpRigidBody* a_body, float a_height);  // compared: 0x526820
