// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3fe870 (reconstruction/bshavok/hkError.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Cookbook: 0x1069b50 14
// 0x1069b50 hkpCharacterState::dtor
// CI hash: 0x1069b50 ??_GhkReferencedObjectInlineView@@UEAAPEAXI@Z
#include "hkpCharacterState.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
hkpCharacterState::hkpCharacterState()
{
}

// Destroys the object; the inlined base destructors leave only the outermost base's table store.
hkpCharacterState::~hkpCharacterState()
{
}
