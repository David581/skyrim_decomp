// Source exposure: mixed (community declarations; sibling declarations, through merged units; CrashLogger PDB names; the pinned image listing; the merged units cited in the header).
// Code origin: adapted from the project's earlier draft of 0x741a10 (drafts/sse-steam-1-7-104/741a10.cpp, #6903) and the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x741a10 PlayerCharacter::Function741a10
// Adapted bodies: PlayerCharacter::Function741a10, from the project's earlier draft (drafts/sse-steam-1-7-104/741a10.cpp)
#include "PlayerCharacter_741a10.h"

namespace
{
    constexpr float kEyeHeightScale = 0.25f;
    constexpr float kProbeOffset = 24.0f;
}

// Casts one probe and tells whether it met a surface that faces the ray and is not on a billboard.
inline bool IsSolidHit(NiPick& a_pick, const NiPoint3& a_origin, const NiPoint3& a_dir)
{
    if (a_pick.PickObjects(a_origin, a_dir, false)) {
        const NiPick::Record* const rec = a_pick.pickResults.m_pBase[0];
        if (a_dir.Dot(rec->m_normal) > 0.0f) {
            NiNode* const parent = rec->m_spObject->m_pkParent;
            if (!parent || parent->GetRTTI() != &g_rttiBillboardNode331d828) {
                return true;
            }
        }
    }
    return false;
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

    NiPoint3 pos;
    pos.x = data.location.x;
    pos.y = data.location.y;
    pos.z = data.location.z;
    NiPoint3 dir(0.0f, kProbeOffset, 0.0f);
    NiPoint3 origins[3];
    bool found = false;
    pos.z += g_player3230778->GetHeight() * kEyeHeightScale;
    pick.root = a_root;

    origins[0] = NiPoint3(pos.x + dir.x, pos.y + dir.y, pos.z + dir.z);
    if (IsSolidHit(pick, origins[0], dir)) {
        found = true;
    } else {
        dir = NiPoint3(kProbeOffset, -kProbeOffset, 0.0f);
        origins[1] = NiPoint3(pos.x + dir.x, pos.y + dir.y, pos.z);
        if (IsSolidHit(pick, origins[1], dir)) {
            found = true;
        } else {
            dir = NiPoint3(-kProbeOffset, -kProbeOffset, 0.0f);
            origins[2] = NiPoint3(pos.x + dir.x, pos.y + dir.y, pos.z);
            if (IsSolidHit(pick, origins[2], dir)) {
                found = true;
            }
        }
    }

    pick.root = nullptr;
    pick.Functionf1fb50(0);
    return found || Function10663f0(Function675310());
}
