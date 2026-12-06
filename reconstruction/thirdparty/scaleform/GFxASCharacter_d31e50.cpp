// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd31e50 GFxASCharacter::EnsureMatrix3D
// Adapted bodies: none
#include <new>

#include "GFxASCharacter_d31e50.h"

void GFxASCharacter::EnsureMatrix3D(Matrix3D** slot)
{
    if (!slot) {
        slot = &matrix3D;
    }
    if (*slot) {
        return;
    }
    Matrix3D* created = static_cast<Matrix3D*>(GetMovie()->heap->Alloc(sizeof(Matrix3D), 0));
    Matrix3D* result;
    if (created) {
        new (created) Matrix3D();
        result = created;
    } else {
        result = nullptr;
    }
    *slot = result;
}
