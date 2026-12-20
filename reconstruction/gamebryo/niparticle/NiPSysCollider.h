// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original, from the pinned image listing and shared NiObject declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysCollider::Resolve: CRASHLOGGER_PDB(59818@2026.10.24)
// m_spNext: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_time, a_collisionTime, a_deltaTime, a_index, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include "../nimain/NiObject.h"

class NiPSysCollider;

class NiPSysCollider : public NiObject
{
public:
    virtual NiPSysCollider* Resolve(float a_time, float a_collisionTime, float a_deltaTime,
                                    unsigned short a_index, void* a_data);  // compared: 0xfc1ef0

    unsigned char unk10[0x28];   // 10
    NiPSysCollider* m_spNext;    // 38
};
static_assert(sizeof(NiPSysCollider) == 0x40, "NiPSysCollider size");
static_assert(offsetof(NiPSysCollider, m_spNext) == 0x38, "NiPSysCollider::m_spNext offset");
