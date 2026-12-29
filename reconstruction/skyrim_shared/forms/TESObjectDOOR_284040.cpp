// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing; through the included headers, permitted sibling game code).
// Code origin: written from the pinned image listing with the cited sibling body at hand.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14033d9c0.cpp:88
// 0x284040 TESObjectDOOR::DoorTeleportPlayerArrivalCallback
// CI hash: 0x284040 ?DoorTeleportPlayerArrivalCallback@TESObjectDOOR@@SAX_J@Z
// Adapted bodies: follows the cited DoorTeleportPlayerArrivalCallback of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESObjectDOOR_284040.h"

// Called once the player stands behind a door that led elsewhere. Moves the player a step ahead, closes the
// door with its sound, brings the surroundings up to date and saves the game when the settings ask for it.
void TESObjectDOOR::DoorTeleportPlayerArrivalCallback(std::int64_t aiArrivalData)
{
    TESObjectREFR* door = reinterpret_cast<TESObjectREFR*>(aiArrivalData);
    TESObjectCELL* cell = g_player3230778->parentCell;
    TESWorldSpace* world = g_player3230778->GetWorldSpace();
    float heading = g_player3230778->angle.z;
    float pitch = g_player3230778->angle.x;
    NiPoint3 ahead;
    ahead = g_player3230778->GetLocation();
    g_player3230778->Function685360(cell, world, heading, ahead);
    g_player3230778->Function677370(&ahead, heading, pitch, cell, world, false);

    if (door) {
        Function2841d0();
        BGSSoundDescriptorForm* sound = static_cast<TESObjectDOOR*>(door->objectReference)->closeSound;
        if (sound) {
            sound->PlayMenuSound();
        }
    }

    if (cell) {
        if (!cell->IsInteriorCell() && g_player3230778->GetWorldSpace()) {
            Function2c5d10();
            std::int32_t updateType = 1;
            NiCamera* camera = g_cameraOwner3230740->camera128;
            g_player3230778->GetWorldSpace()->GetWorldTerrainManager()->Function5160c0(&camera->world.translate, &updateType);
        } else if (cell->IsInteriorCell() && g_processLists219e570->updateActorsInPlayerCell) {
            g_player3230778->parentCell->Function2c0a20();
        }
        if (g_saveOnTravel20bc7c0) {
            g_player3230778->Function7513a0();
        }
    }
}
