// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original, from the pinned image listing and shared NiObject declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc1ef0 NiPSysCollider::Resolve
// Adapted bodies: none
#include "NiPSysCollider.h"

// Forwards the collision query to the next collider and returns its non-null result, or null.
NiPSysCollider* NiPSysCollider::Resolve(float a_time, float a_collisionTime, float a_deltaTime,
                                        unsigned short a_index, void* a_data)
{
    NiPSysCollider* next = m_spNext;
    if (next)
    {
        NiPSysCollider* result = next->Resolve(a_time, a_collisionTime, a_deltaTime, a_index, a_data);
        if (result)
        {
            return result;
        }
    }
    return nullptr;
}
