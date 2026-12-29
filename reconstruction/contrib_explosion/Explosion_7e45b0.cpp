// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing; the order of the calls that place the object follows the merged skyrim_shared/refs/BGSProjectile_266260.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e45b0 Explosion_7e45b0::Initialize
// CI hash: 0x7e45b0 ?Initialize@Explosion_7e45b0@@UEAAXXZ
// Adapted bodies: none
#include "Explosion_7e45b0.h"

#include "bscore/AutoMemContext.h"

// The memory context explosions are set up in.
constexpr std::uint32_t kExplosionMemoryContext = 0x60;

// Asks for the model of the explosion. Unless a game is being loaded it also places the object that the explosion
// leaves behind, which gets the same cause.
void Explosion_7e45b0::Initialize()
{
    AutoMemContext context(kExplosionMemoryContext);
    RequestModel(GetExplosionBase()->GetModel(), explosionDBHandle, ModelArgs_7e45b0(), 0);
    if (!g_saveLoadGame3223e18->IsLoading()) {
        TESForm_7e45b0* const object = GetExplosionBase()->data.impactPlacedObject;
        if (object) {
            TESObjectCELL* const         cell = parentCell;
            TESDataHandler_7e45b0* const dataHandler = g_dataHandler219ded8;
            TESWorldSpace* const         worldSpace = GetWorldSpace();
            placedObject = dataHandler->CreateReferenceAtLocation(object, location, angle, cell, worldSpace, nullptr, nullptr, nullptr, false, true);
            const ReferencePointer_7e45b0 placed(placedObject);
            if (placed && actorCause) {
                placed->SetActorCause(actorCause);
            }
        }
    }
}
