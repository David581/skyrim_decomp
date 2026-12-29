// Source exposure: mixed (the pinned image listing; community headers, sibling sources and CrashLogger PDB names through the included header; the Fallout 4 sibling through the merged bscore/BSTArray_4c9920.h).
// Code origin: original reconstruction from the pinned image listing; the removal from an array follows the merged bscore/BSTArray_4c9920.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1576110 RemoveLightRoom
// Adapted bodies: RemoveFast from bscore/BSTArray_4c9920.h, which takes it from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (RemoveFast, through the merged bscore/BSTArray_4c9920.h)
#include "BSLight_1576110.h"

// Ends the connection between a light and a room. Shared nodes of the room's portals that the light can no longer see lose the
// light as well.
void RemoveLightRoom(BSLight* a_light, BSPortalGraphEntry* a_entry, BSMultiBoundRoom* a_room)
{
    {
        const std::uint32_t index = FindArrayIndex(a_room->lights, a_light);
        if (index != kNotFound) {
            RemoveFast(a_room->lights, index, 1);
        }
    }
    {
        const std::uint32_t index = FindArrayIndex(a_light->rooms, a_room);
        if (index != kNotFound) {
            RemoveFast(a_light->rooms, index, 1);
        }
    }
    NiTListItem<BSPortal*>* node = a_room->portals.head;
    while (node) {
        BSPortal* portal = a_room->portals.GetNext(node);
        if (portal && !a_entry->FindVisibility(portal->portalSharedNode)) {
            {
                const std::uint32_t index = FindArrayIndex(portal->portalSharedNode->lights, a_light);
                if (index != kNotFound) {
                    RemoveFast(portal->portalSharedNode->lights, index, 1);
                }
            }
            {
                const std::uint32_t index = FindArrayIndex(a_light->portals, portal);
                if (index != kNotFound) {
                    RemoveFast(a_light->portals, index, 1);
                }
            }
        }
    }
}
