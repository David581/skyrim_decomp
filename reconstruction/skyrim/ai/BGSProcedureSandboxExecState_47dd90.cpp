// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x47dd90 BGSProcedureSandboxExecState::BGSProcedureSandboxExecState
// CI hash: 0x47dd90 ??0BGSProcedureSandboxExecState@@QEAA@XZ
// Adapted bodies: BGSProcedureSandboxExecState::BGSProcedureSandboxExecState, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_4_f4.cpp (CC0-1.0)
#include "BGSProcedureSandboxExecState_47dd90.h"

// Builds an idle sandbox state with no target and the same weight for every procedure.
BGSProcedureSandboxExecState::BGSProcedureSandboxExecState()
{
    pLocation = nullptr;
    uiBitFlag = 0;
    eProcedure = kNoProcedure;
    pProcedureExecState = nullptr;
    fProcedureDuration = 0.0F;
    NextTimeToScanWorld.time = SandboxTimeStamp::kNever;
    NextTimeToChangeLocations.time = SandboxTimeStamp::kNever;
    bMightHaveNextLocation = true;
    hCurrentTargetObject = g_nullHandle219e55c;
    hPrevTargetObject = g_nullHandle219e55c;
    cCurrentTargetMarker = kNoMarker;
    unk6C = g_nullHandle219e55c;
    eState = kIdleState;
    iActivityStartDay = 0;
    fActivityStartHour = 0.0F;
    fActivityDuration = 0.0F;
    fEnergy = 0.0F;
    fMinWanderDist = 0.0F;
    eActivity = kNoActivity;
    for (std::size_t i = 0; i < sizeof(ucProcedureWeight); ++i) {
        ucProcedureWeight[i] = kDefaultWeight;
    }
    bStarted = false;
    bShouldPickNewProcedure = true;
    bChair = false;
    bBed = false;
    bWanderPreferred = false;
    unkB1 = false;
}
