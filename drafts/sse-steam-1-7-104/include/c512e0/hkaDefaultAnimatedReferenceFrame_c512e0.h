// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaDefaultAnimatedReferenceFrame: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what this function needs is declared
// hkQsTransform::translation, hkQsTransform::rotation, hkQsTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQsTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this function needs is declared
// g_vectorOne183dd50, g_vectorOne1829440, SetAxisAngle, GetReferenceFrame, upAxis, forwardAxis, duration, samples, a_rotation, a_axis, a_angle, a_time, a_motionOut: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkaDefaultAnimatedReferenceFrame (hkaAnimatedReferenceFrame)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bshavok/hkpCdBody_b3fce0.h"

extern const __m128 g_vectorOne183dd50;  // external: 0x183dd50; four times 1.0
extern const __m128 g_vectorOne1829440;  // external: 0x1829440; four times 1.0

void SetAxisAngle(hkVector4& a_rotation, const hkVector4& a_axis, float a_angle);  // callee at 0xaa46d0

struct hkQsTransform
{
    hkVector4 translation;  // 00
    hkVector4 rotation;     // 10
    hkVector4 scale;        // 20
};

class hkaDefaultAnimatedReferenceFrame : public hkReferencedObject
{
public:
    virtual void GetReferenceFrame(float a_time, hkQsTransform& a_motionOut) const;  // compared: 0xc512e0

    hkVector4          upAxis;       // 10
    hkVector4          forwardAxis;  // 20
    float              duration;     // 30
    hkArray<hkVector4> samples;      // 38
};
