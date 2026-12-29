// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc51bc0 MotionExtractor::ExtractMotion
// CI hash: 0xc51bc0 ?ExtractMotion@MotionExtractor@@QEBAXAEBUMotionPose@@AEBUhkVector4@@AEAU3@@Z
// Adapted bodies: none.
// kPi, kNegPi, kTwoPi, kNegTwoPi, right, pos, projForward, projRight, projUp, restRot, angle, prevAngle, outW: GUESS(low); named for what the body does
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there

#include "MotionExtractor_c51bc0.h"

// Projects pose translation onto the enabled axes and unwraps rotation angle against the previous motion sample.
void MotionExtractor::ExtractMotion(
    const MotionPose& a_pose,
    const hkVector4&  a_prevMotion,
    hkVector4&        a_motionOut) const
{
    constexpr float kPi = 3.14159274f;
    constexpr float kNegPi = -3.14159274f;
    constexpr float kTwoPi = 6.28318548f;
    constexpr float kNegTwoPi = -6.28318548f;

    const __m128& pos = a_pose.m_translation.quad;
    // Project pose translation onto the forward axis.
    const __m128 projForward = _mm_mul_ps(Dot3Broadcast(pos, m_forward.quad), m_forward.quad);
    const __m128 right = Cross3(m_forward.quad, m_up.quad);
    // Project pose translation onto the derived right axis.
    const __m128 projRight = _mm_mul_ps(Dot3Broadcast(pos, right), right);
    // Project pose translation onto the up axis.
    const __m128 projUp = _mm_mul_ps(Dot3Broadcast(pos, m_up.quad), m_up.quad);

    // Clear output vector before accumulating enabled motion axes.
    a_motionOut.quad = _mm_setzero_ps();
    if (m_extractUp) {
        // Add up-axis motion projection into the output vector.
        a_motionOut.quad = _mm_add_ps(a_motionOut.quad, projUp);
    }
    if (m_extractForward) {
        // Add forward-axis motion projection into the output vector.
        a_motionOut.quad = _mm_add_ps(a_motionOut.quad, projForward);
    }
    if (m_extractRight) {
        // Add right-axis motion projection into the output vector.
        a_motionOut.quad = _mm_add_ps(a_motionOut.quad, projRight);
    }

    float& outW = a_motionOut.quad.m128_f32[3];
    if (m_extractAngle) {
        MotionRotation restRot;
        float          angle;
        a_pose.m_rotation.DecomposeRestAxis(m_forward, restRot, angle);
        const float prevAngle = a_prevMotion.quad.m128_f32[3];
        while (angle - prevAngle > kPi) {
            angle += kNegTwoPi;
        }
        while (angle - prevAngle < kNegPi) {
            angle += kTwoPi;
        }
        outW = angle;
    } else {
        outW = 0.0f;
    }
}
