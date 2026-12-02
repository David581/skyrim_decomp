// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x43a900 BSFaceGenNiNode::UpdateMorphingJob
// CI hash: 0x43a900 ?UpdateMorphingJob@BSFaceGenNiNode@@QEAAXXZ
// Adapted bodies: none
#include "BSFaceGenNiNode_43a900.h"

#include <intrin.h>

// Runs the morphing update using bit 0 of flags, then releases a reference and deletes if zero.
void BSFaceGenNiNode::UpdateMorphingJob()
{
    UpdateMorphingImpl((flags & 1) != 0);
    // Atomic reference count decrement on NiRefObject.
    if (_InterlockedDecrement(&refCount) == 0) {
        DeleteThis();
    }
}
