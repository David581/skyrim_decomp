// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, 2013 map names and the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the settings, the constraint list and the owner now have their real types from merged headers instead of the opaque buffer and the untyped object of the first version
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConstraintProjector, constraints, hkpConstraintInstance, hkArray, Owner10a20d0: from the included headers, labelled there
// RemoveReferences: SYMBOLS(tesv-2013-map); removeReferences there
// Project_10a2190: GUESS(low); the name in the merged bshavok/bhkWorld_104ac30.h
// bhkConstraintProjector_10507c0, ProjectConstraints, a_settings, a_constraints, a_body, a_time, a_objects, a_numObjects, a_stride: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/bhkConstraintProjector_1051510.h"
#include "unmapped/support/Owner10a20d0_10a20d0.h"

// Moves the bodies of the given constraints so that the constraints hold.
void Project_10a2190(const Owner10a20d0& a_settings, hkArray<hkpConstraintInstance*>* a_constraints, void* a_body, float a_time);  // callee at 0x10a2190

// Gives back one reference on each object of a list; the stride is the distance of two entries.
void RemoveReferences(hkpConstraintInstance* const* a_objects, std::int32_t a_numObjects, std::int32_t a_stride);  // callee at 0xaa29b0

// The merged class does not declare this function. The owner is inferred: the list at 08 is the one the projector's callback fills.
class bhkConstraintProjector_10507c0 : public bhkConstraintProjector
{
public:
    void ProjectConstraints();  // compared: 0x10507c0
};
