// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x65c910 Main::IsRoomVisible
// CI hash: 0x65c910 ?IsRoomVisible@Main@@QEAA_NPEAVNiNode@@@Z
// Adapted bodies: Main::IsRoomVisible (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_c_o2.cpp, CC0-1.0)
#include "Main_65c910.h"

// Tells whether the last portal traversal reached the room, or a room on either side of a shared portal.
bool Main::IsRoomVisible(NiNode* a_room)
{
    bool visible = true;
    if (a_room && (a_room->GetRTTI() == &g_multiBoundRoomRTTI || a_room->GetRTTI() == &g_portalSharedNodeRTTI)) {
        BSPortalGraphEntry* entry = g_shadowSceneNodes[0]->portalGraphEntry;
        if (entry) {
            visible = entry->FindVisibility(a_room) != nullptr;
            if (!visible && a_room->GetRTTI() == &g_portalSharedNodeRTTI) {
                const BSPortalSharedNode* const shared = static_cast<BSPortalSharedNode*>(a_room);
                visible = entry->FindVisibility(shared->portal->GetFrontRoom()) != nullptr ||
                          entry->FindVisibility(shared->portal->GetBackRoom()) != nullptr;
            }
        }
    }
    return visible;
}
