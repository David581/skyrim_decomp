// Near miss: 9.0 alignment distance | register-schedule
// Source exposure: mixed (community declarations through the included shared headers; CrashLogger PDB names; the pinned image listing; the merged units cited in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x741a10 PlayerCharacter::Function741a10
// Adapted bodies: none in the compared body; the smart-pointer and point helpers come from the included shared headers, labelled there
#include "include/741a10/PlayerCharacter_741a10.h"

namespace
{
    constexpr float kEyeHeightScale = 0.25f;
    constexpr float kProbeOffset = 24.0f;
}

// Tests three short rays around the player and falls back to the controller query when none is solid.
bool PlayerCharacter::Function741a10(NiAVObject* a_root)
{
    if (!a_root) {
        return false;
    }

    NiPick pick(0, 8);
    pick.frontOnly = false;
    pick.observeAppCullFlag = true;
    pick.flag49 = true;

    NiPoint3 dir(0.0f, kProbeOffset, 0.0f);
    const float x = data.position.x;
    const float y = data.position.y;
    const float z = data.position.z;
    NiPoint3 pos(x, y, z);
    NiPoint3 origins[3];
    bool found = false;
    pos.z += singleton->GetHeight() * kEyeHeightScale;
    pick.root = a_root;

    {
        origins[0] = pos + dir;
        if (pick.PickObjects(origins[0], dir, false)) {
            const NiPick::Record* const rec = pick.pickResults.m_pBase[0];
            const NiPoint3& n = rec->m_normal;
            if (dir.Dot(n) > 0.0f) {
                NiNode* const parent = rec->m_spObject->parent;
                if (!parent || parent->GetRTTI() != &g_rttiBillboardNode331d828) {
                    found = true;
                }
            }
        }
    }

    if (!found) {
        dir = NiPoint3(kProbeOffset, -kProbeOffset, 0.0f);
        origins[1] = NiPoint3(pos.x + dir.x, pos.y + dir.y, pos.z);
        if (pick.PickObjects(origins[1], dir, false)) {
            const NiPick::Record* const rec = pick.pickResults.m_pBase[0];
            const NiPoint3& n = rec->m_normal;
            if (dir.Dot(n) > 0.0f) {
                NiNode* const parent = rec->m_spObject->parent;
                if (!parent || parent->GetRTTI() != &g_rttiBillboardNode331d828) {
                    found = true;
                }
            }
        }
    }

    if (!found) {
        dir = NiPoint3(-kProbeOffset, -kProbeOffset, 0.0f);
        origins[2] = NiPoint3(pos.x + dir.x, pos.y + dir.y, pos.z);
        if (pick.PickObjects(origins[2], dir, false)) {
            const NiPick::Record* const rec = pick.pickResults.m_pBase[0];
            const NiPoint3& n = rec->m_normal;
            if (dir.Dot(n) > 0.0f) {
                NiNode* const parent = rec->m_spObject->parent;
                if (!parent || parent->GetRTTI() != &g_rttiBillboardNode331d828) {
                    found = true;
                }
            }
        }
    }

    pick.root = nullptr;
    pick.Functionf1fb50(0);
    return found || Function10663f0(Function675310());
}
