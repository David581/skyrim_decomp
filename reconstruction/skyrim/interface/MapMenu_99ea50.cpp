// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; run-time type information; the sources that the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x99ea50 MapMenu::RefreshPickTarget
// Adapted bodies: none
#include "MapMenu_99ea50.h"

// Casts the pick ray of the menu against the distant land while a pick is pending. The last time a hit moves the player's own
// mark there and a miss plays a sound; the casts before that have no effect here.
void MapMenu::RefreshPickTarget()
{
    if (pickState != 0) {
        --pickState;
        if (worldSpace && worldSpace->GetWorldTerrainManager()) {
            NiAVObject* const land = g_object3203538.get();
            if (land) {
                NiPick pick(0, 8);
                pick.observeAppCullFlag = true;
                pick.pickType = PickType::FIND_FIRST;
                pick.root = land;
                pick.coordinateType = 1;
                if (pickState == 0) {
                    if (pick.PickObjects(cameraPickOrigin, cameraPickDirection, false)) {
                        const NiPoint3 position = pick.pickResults.m_pBase[0]->m_intersect;
                        g_player3230778->SetMarker74cc30(position, worldSpace);
                        // NOTE: original updates the second list three times and uses only the last answer.
                        UpdateCustomMarker(markers00060);
                        UpdateCustomMarker(markers30470);
                        UpdateCustomMarker(markers30470);
                        FocusMarker(UpdateCustomMarker(markers30470));
                    } else {
                        PlaySound(InterfaceStrings::GetSingleton()->QUIMenuCancel());
                    }
                } else {
                    pick.PickObjects(cameraPickOrigin, cameraPickDirection, false);
                }
            }
        }
    }
}
