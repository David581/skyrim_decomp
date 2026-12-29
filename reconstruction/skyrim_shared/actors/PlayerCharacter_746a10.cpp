// Source exposure: mixed (CrashLogger PDB names; community declarations; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x746a10 PlayerCharacter::UpdateFrame746a10
// CI hash: 0x746a10 ?UpdateFrame746a10@PlayerCharacter@@QEAAXM_N@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "PlayerCharacter_746a10.h"

// Moves the camera and, unless only that is wanted, the player on by a_delta seconds; then tells the terrain where the camera is.
void PlayerCharacter::UpdateFrame746a10(float a_delta, bool a_cameraOnly)
{
    AutoMemContext memoryContext(kMemoryContext);

    unk9B8 = 0;
    unkBE9_0 = false;
    g_playerCamera31a5478->Update();

    if (!a_cameraOnly) {
        if (g_playerCamera31a5478->IsInThirdPerson()) {
            currentProcess->RandomlyPlaySpecialIdles(this);
        }
        if (g_player3230778->currentProcess->currentPackage) {
            g_player3230778->currentProcess->ClearCurrentPackage(g_player3230778);
        }
        if (g_player3230778->currentProcess->GetRunOncePackage()) {
            g_player3230778->currentProcess->ClearRunOncePackage(g_player3230778);
        }
        if (sleeping) {
            Function749560();
        }
        Function1e6030(false);
        if (!IsDead(false) && lifeState != kLifeStateDying && sleepSeconds == 0) {
            Function6d7850(0.0f);
        }
        Function67a7e0(a_delta);
        if (currentProcess->GetMuzzleFlash()) {
            currentProcess->GetMuzzleFlash()->Function7f5c70(a_delta, this);
        }
        currentProcess->Function6f26e0();
        Function776910(a_delta);
    }

    if (GetWorldSpace() && GetWorldSpace()->GetWorldTerrainManager()) {
        std::uint32_t unk = 1;
        const Camera_746a10* camera = g_worldSceneGraph3230740->camera;
        GetWorldSpace()->GetWorldTerrainManager()->Function5160c0(camera->location, unk);
    }
}
