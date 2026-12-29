// Source exposure: mixed (sibling sources; the sources of the included headers, labelled there; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and rewritten after the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_8_o2.cpp:150
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_8_f2.cpp:316
// Adapted bodies: CombatMathUtilities::CreateMovingCapsule from the cited sibling bodies of CreateMovingCapsule and CreateCapsule (CC0-1.0); here both are one function, without the lift and the smallest radius
// CombatMathUtilities, CreateMovingCapsule, apActor, arVector, arMovingCapsule: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LineSegment_566ce0, Capsule_566ce0, SweptCapsule_566ce0: STANDIN GUESS(low); after the classes LineSegment, Capsule and MovingCapsule of the cited sibling; the merged LineSegment is built by a call and there is no merged Capsule with a constructor beside it
// Start, Vector, fSquaredLength, Segment, fRadius, mShape, Translation: GUESS(low); the names that the cited sibling bodies use
// Actor_566ce0: STANDIN GUESS(low); the merged Actor lacks these three functions
// Actor_566ce0::GetBodyRadius685900, a_start, a_vector, a_segment, a_radius, a_shape, a_translation: GUESS(low)
// Actor_566ce0::GetHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_566ce0::GetRotationX: GUESS(low); as in the merged unit skyrim/camera/FirstPersonState_8f5970.h
// g_value32049a4, g_value32049b4: GUESS(low); the names of the merged unit unmapped/support/ObjectRefHandle_20e10.h; guess: the numbers of the kinds capsule and moving capsule
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatAreaRadius_80e900.h"
#include "skyrim_shared/actors/Actor_180a90.h"

extern std::uint32_t g_value32049a4;  // data at 0x32049a4
extern std::uint32_t g_value32049b4;  // data at 0x32049b4

class Actor_566ce0 : public Actor
{
public:
    float GetBodyRadius685900() const;  // callee at 0x685900
    float GetHeight() const;            // callee at 0x685a30
    float GetRotationX() const;         // callee at 0x692ea0
};

namespace CombatMathUtilities
{
// A piece of a straight line: where it starts, the way to its end and the square of its length.
struct LineSegment_566ce0
{
    LineSegment_566ce0(const NiPoint3& a_start, const NiPoint3& a_vector) :
        Start(a_start),
        Vector(a_vector),
        fSquaredLength(a_vector.SqrLength())
    {
    }

    NiPoint3 Start;           // 00
    NiPoint3 Vector;          // 0C
    float    fSquaredLength;  // 18
};
static_assert(sizeof(LineSegment_566ce0) == 0x1C, "LineSegment_566ce0 size");

// All points within a distance of a line.
struct Capsule_566ce0 : public Shape
{
    Capsule_566ce0(const LineSegment_566ce0& a_segment, float a_radius) : Shape(g_value32049a4), Segment(a_segment), fRadius(a_radius) {}

    LineSegment_566ce0 Segment;  // 04
    float              fRadius;  // 20
};
static_assert(sizeof(Capsule_566ce0) == 0x24, "Capsule_566ce0 size");

// A capsule and the way it moves.
struct SweptCapsule_566ce0 : public Shape
{
    SweptCapsule_566ce0(const Capsule_566ce0& a_shape, const NiPoint3& a_translation) : Shape(g_value32049b4), mShape(a_shape), Translation(a_translation) {}

    Capsule_566ce0 mShape;       // 04
    NiPoint3       Translation;  // 28
};
static_assert(offsetof(SweptCapsule_566ce0, Translation) == 0x28, "SweptCapsule_566ce0::Translation offset");
static_assert(sizeof(SweptCapsule_566ce0) == 0x34, "SweptCapsule_566ce0 size");

void CreateMovingCapsule(Actor_566ce0* apActor, const NiPoint3& arVector, SweptCapsule_566ce0& arMovingCapsule);  // compared: 0x566ce0
}
