// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// RotateNormalHitCollector: EXE_RTTI; the image keeps it in an unnamed namespace
// hitFraction, earlyOutHitFraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QuadVector, QuadTransform: from the included header, labelled there
// addRayHit, shapeKey: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpRayHitCollector: EXE_RTTI STANDIN; only what this function needs is declared
// Body_b48430, RayHit_b48430, transform, normal, unk18, unk00, collector, a_body, a_hit, hit: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/QuadVector_b48430.h"

// The object that a ray has hit. Partial view.
struct Body_b48430
{
    std::uint8_t         unk00[0x10];  // 00
    const QuadTransform* transform;    // 10
};

// What is known about the place that was hit.
struct RayHit_b48430
{
    QuadVector    normal;       // 00
    float         hitFraction;  // 10
    std::uint32_t shapeKey;     // 14
    std::uint64_t unk18;        // 18
};

// Is told about every hit of a ray.
class hkpRayHitCollector
{
public:
    virtual void addRayHit(const Body_b48430& a_body, const RayHit_b48430& a_hit) = 0;  // 00

    float earlyOutHitFraction;  // 08
};

// Passes hits on to another collector.
class RotateNormalHitCollector : public hkpRayHitCollector
{
public:
    void addRayHit(const Body_b48430& a_body, const RayHit_b48430& a_hit) override;  // compared: 0xb48430

    hkpRayHitCollector* collector;  // 10
};
