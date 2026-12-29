// Source exposure: mixed (sibling sources; the sources of the included headers, labelled there; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_566ce0 and rewritten after the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_8_o2.cpp:150
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_8_f2.cpp:316
// Adapted bodies: both functions of CombatMathUtilities::CreateCapsule from CreateMovingCapsule of the merged unit unmapped/support/FreeFunction_566ce0.h (MIT, itself after the cited sibling bodies, CC0-1.0)
// SetLineSegment does what the merged constructor of LineSegment_566ce0 does, on a line that exists already, as LineSegment::Set of the merged skyrim/ai/combat/CombatAreaRadius_80e900.h
// CombatMathUtilities, CreateCapsule, apActor, arCapsule: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling name of the first half of CreateMovingCapsule, as the merged unit says
// SetLineSegment, SetCapsule, a_segment, a_start, a_vector, a_capsule, a_radius, arLocation, radius, height, start, vector, capsuleRadius, heading, forward, halfLength: GUESS(low)
// g_value32049a4: GUESS(low); as in the merged unit; guess: the number of the kind capsule
#pragma once

#include "FreeFunction_566ce0.h"

namespace CombatMathUtilities
{
// Sets a line to a start and a way to its end; the square of the length follows from the stored way.
inline void SetLineSegment(LineSegment_566ce0& a_segment, const NiPoint3& a_start, const NiPoint3& a_vector)
{
    a_segment.Start = a_start;
    a_segment.Vector = a_vector;
    a_segment.fSquaredLength = a_segment.Vector.SqrLength();
}

// Makes a capsule from the line in its middle and its radius. The kind is stored again, as the merged CreateMovingCapsule does when it builds a new capsule.
inline void SetCapsule(Capsule_566ce0& a_capsule, const NiPoint3& a_start, const NiPoint3& a_vector, float a_radius)
{
    a_capsule.kind = g_value32049a4;
    SetLineSegment(a_capsule.Segment, a_start, a_vector);
    a_capsule.fRadius = a_radius;
}

void CreateCapsule(Actor_566ce0* apActor, Capsule_566ce0& arCapsule);                              // compared: 0x566970
void CreateCapsule(Actor_566ce0* apActor, const NiPoint3& arLocation, Capsule_566ce0& arCapsule);  // compared: 0x566b20
}
