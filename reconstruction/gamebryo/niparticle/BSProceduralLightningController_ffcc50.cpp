// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout, offsets and the last members follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSProceduralLightningController::BSProceduralLightningController, EventSinkArray::EventSinkArray, BSTEventSource::BSTEventSource, GenerationParams::GenerationParams and ProcessParams::ProcessParams from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_5_f4.cpp (CC0-1.0).
// 0xffcc50 BSProceduralLightningController::BSProceduralLightningController
// CI hash: 0xffcc50 ??0BSProceduralLightningController@@QEAA@XZ
#include "BSProceduralLightningController_ffcc50.h"

// Sets up a controller without a shape, an interpolator or a running task.
BSProceduralLightningController::BSProceduralLightningController() :
    pTask(nullptr), pTasklet(nullptr), bPreviousGenerationVal(false), bPreviousMutationVal(false)
{
}
