// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MotionRotation, MotionPose, MotionExtractor, DecomposeRestAxis, a_axis, a_restOut, a_angleOut, m_quad, m_translation, m_rotation, Dot3Broadcast, Cross3, a_left, a_right, prod, sum, kShuffleZxy, kShuffleYzx, ExtractMotion, a_pose, a_prevMotion, a_motionOut, unk00, m_extractForward, m_extractUp, m_extractRight, m_extractAngle, unk18, m_forward, m_up: GUESS(low) STANDIN
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4_b06940.h"

struct MotionRotation
{
    __m128 m_quad;  // 00

    void DecomposeRestAxis(const hkVector4& a_axis, MotionRotation& a_restOut, float& a_angleOut) const;  // callee at 0xaa4d50
};
static_assert(sizeof(MotionRotation) == 0x10, "MotionRotation size");

struct MotionPose
{
    hkVector4      m_translation;  // 00
    MotionRotation m_rotation;     // 10
};
static_assert(offsetof(MotionPose, m_rotation) == 0x10, "MotionPose::m_rotation offset");

// Computes the 3-lane dot product and broadcasts the sum to all four lanes.
inline __m128 Dot3Broadcast(const __m128& a_left, const __m128& a_right)
{
    // Multiply all four lanes before summing x, y, and z.
    const __m128 prod = _mm_mul_ps(a_left, a_right);
    // Add the y lane into the x lane.
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, _MM_SHUFFLE(1, 1, 1, 1)), prod);
    // Add the z lane into the running dot product.
    sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, _MM_SHUFFLE(2, 2, 2, 2)), sum);
    // Splat the scalar dot product across all four lanes.
    return _mm_shuffle_ps(sum, sum, _MM_SHUFFLE(0, 0, 0, 0));
}

constexpr int kShuffleZxy = _MM_SHUFFLE(3, 1, 0, 2);
constexpr int kShuffleYzx = _MM_SHUFFLE(3, 0, 2, 1);

// Computes the 3D cross product of two SIMD vectors.
inline __m128 Cross3(const __m128& a_left, const __m128& a_right)
{
    // Evaluate (a_right.zxy * a_left.yzx) - (a_right.yzx * a_left.zxy) in SIMD lanes.
    return _mm_sub_ps(
        // First cross-product term from shuffled vector lanes.
        _mm_mul_ps(_mm_shuffle_ps(a_right, a_right, kShuffleZxy), _mm_shuffle_ps(a_left, a_left, kShuffleYzx)),
        // Second cross-product term from shuffled vector lanes.
        _mm_mul_ps(_mm_shuffle_ps(a_right, a_right, kShuffleYzx), _mm_shuffle_ps(a_left, a_left, kShuffleZxy)));
}

class MotionExtractor
{
public:
    // Extracts configured translational axes and unwrapped yaw angle from a pose.
    void ExtractMotion(const MotionPose& a_pose, const hkVector4& a_prevMotion, hkVector4& a_motionOut) const;  // compared: 0xc51bc0

    std::uint8_t unk00[0x14];       // 00
    bool         m_extractForward;  // 14
    bool         m_extractUp;       // 15
    bool         m_extractRight;    // 16
    bool         m_extractAngle;    // 17
    std::uint8_t unk18[0x08];       // 18
    hkVector4    m_forward;         // 20
    hkVector4    m_up;              // 30
};
static_assert(offsetof(MotionExtractor, m_extractForward) == 0x14, "MotionExtractor::m_extractForward offset");
static_assert(offsetof(MotionExtractor, m_forward) == 0x20, "MotionExtractor::m_forward offset");
static_assert(offsetof(MotionExtractor, m_up) == 0x30, "MotionExtractor::m_up offset");
