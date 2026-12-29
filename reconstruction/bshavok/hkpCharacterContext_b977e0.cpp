// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb977e0 hkpCharacterContext_b977e0::hkpCharacterContext_b977e0
// CI hash: 0xb977e0 ??0hkpCharacterContext_b977e0@@QEAA@PEAVhkpCharacterStateManager@@H@Z
// Adapted bodies: none.
#include "hkpCharacterContext_b977e0.h"

// Starts in the given state with the default speed limits, and keeps the state manager alive.
hkpCharacterContext_b977e0::hkpCharacterContext_b977e0(hkpCharacterStateManager* a_stateManager, std::int32_t a_initialState)
{
    stateManager = a_stateManager;
    currentState = a_initialState;
    previousState = a_initialState;
    characterType = 0;
    filterEnable = true;
    maxLinearVelocity = 20.0f;
    maxLinearAcceleration = 625.0f;
    gain = 1.0f;
    stateManager->AddReference();
}
