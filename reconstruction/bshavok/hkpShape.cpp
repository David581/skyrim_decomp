// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3fe870 (reconstruction/bshavok/hkError.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Cookbook: 0x2f97c0 14
// 0x2f97c0 hkpShape::dtor
// CI hash: 0x2f97c0 ??_GhkpShape@@UEAAPEAXI@Z
#include "hkpShape.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
hkpShape::hkpShape()
{
}

// Destroys the object; the inlined base destructors leave only the outermost base's table store.
hkpShape::~hkpShape()
{
}
