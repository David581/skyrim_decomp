// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the sources of the included header; the pinned image listing).
// Code origin: Function540360 follows the merged Function5400c0 (unmapped/support/FreeFunction_5400c0.cpp), adapted from the sibling momusdigital/f4_decomp@ac7151ed; the rest is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_2_o2.cpp:454
// Function540360, Function53ffc0, RotationTrack_540360, RotationInterpolator_540360, Quaternion_540360, Transform_53ffc0, rotations, rotation, taggedRotations, unk00, unk08, rotationTrack, g_defaultRotation20cf010, Slerp_ef8b30, w, x, y, z: GUESS(low) STANDIN
// track, time, out, interpolate, zeroStart, low, high, found, index, end, fraction, start, interval, PointTrack::startsAtZero, PointTrack::times, PointTrack::valid, PointTrack::lastTime, PointTrack::timeAt, PointTrack::count, PointTrack::i, PointInterpolator::result, PointInterpolator::left, PointInterpolator::right, PointInterpolator::t: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in unmapped/support/FreeFunction_5400c0.h
// Functionfde8b0: from unmapped/support/FreeFunction_fde8b0.h, labelled there
#pragma once

#include "FreeFunction_fde8b0.h"
#include <cfloat>
#include <cstddef>
#include <cstdint>

// A rotation.
struct Quaternion_540360
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(Quaternion_540360) == 0x10, "Quaternion_540360 size");

// The rotation that turns nothing.
extern const Quaternion_540360 g_defaultRotation20cf010;  // data at 0x20cf010

// Writes the rotation between two rotations at the fraction.
void Slerp_ef8b30(Quaternion_540360& result, float t, const Quaternion_540360& left, const Quaternion_540360& right);  // callee at 0xef8b30

// Rotations and the packed times that follow them.
struct RotationTrack_540360
{
    // Tells whether the low bit of the tagged pointer is set.
    bool startsAtZero() const { return (taggedRotations & 1) != 0; }
    // Tells whether the track holds enough rotations to read.
    bool valid() const { return count > static_cast<std::uint32_t>(!startsAtZero()); }
    // Returns the rotations without the tag bit.
    const Quaternion_540360* rotations() const { return reinterpret_cast<const Quaternion_540360*>(taggedRotations & ~std::uintptr_t(1)); }
    // Returns the packed times that follow the rotations.
    const std::uint16_t* times() const { return reinterpret_cast<const std::uint16_t*>(rotations() + count); }
    // Returns the last time, or zero without rotations.
    float lastTime() const { return count ? Functionfde8b0(times()[count - 1]) : 0.0f; }
    // Returns one time, or zero without rotations.
    float timeAt(std::uint32_t i) const { return count > 0 ? Functionfde8b0(times()[i]) : 0.0f; }
    // Returns one rotation, or the default when the track is not valid.
    const Quaternion_540360& rotation(std::uint32_t i) const { return valid() ? rotations()[i] : g_defaultRotation20cf010; }

    std::uintptr_t taggedRotations;  // 00
    std::uint32_t  count;            // 08
};
static_assert(sizeof(RotationTrack_540360) == 0x10, "RotationTrack_540360 size");

// Writes the rotation between two rotations of a track.
struct RotationInterpolator_540360
{
    void operator()(Quaternion_540360& result, const Quaternion_540360& left, const Quaternion_540360& right, float t) const { Slerp_ef8b30(result, t, left, right); }
};

// The two tracks of a movement; the first one holds its points.
struct Transform_53ffc0
{
    std::uint64_t        unk00;          // 00
    std::uint64_t        unk08;          // 08
    RotationTrack_540360 rotationTrack;  // 10
};
static_assert(offsetof(Transform_53ffc0, rotationTrack) == 0x10, "Transform_53ffc0::rotationTrack offset");

// Writes the track's rotation at the time, clamped to the track's ends.
void Function540360(const RotationTrack_540360* track, float time, Quaternion_540360& out, const RotationInterpolator_540360& interpolate);  // compared: 0x540360

// Writes the rotation of a movement at the time, or the default when its track holds too few rotations.
void Function53ffc0(const Transform_53ffc0* a_transform, float time, Quaternion_540360& out);  // compared: 0x53ffc0
