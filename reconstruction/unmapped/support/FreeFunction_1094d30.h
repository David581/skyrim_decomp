// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SaveTransform, a_stream, a_transform: GUESS(low)
// NiStream: declared in the included bshavok/bhkRigidBody.h, labelled there
// hkQsTransform: declared in the included bshavok/hkQsTransform.h, labelled there
// Adapted bodies: none
#pragma once

#include "../../bshavok/bhkRigidBody.h"
#include "../../bshavok/hkQsTransform.h"

// Writes the named lanes of a transform; the unused fourth lanes of the position and the scale are left out.
void SaveTransform(NiStream& a_stream, const hkQsTransform& a_transform);  // compared: 0x1094d30
