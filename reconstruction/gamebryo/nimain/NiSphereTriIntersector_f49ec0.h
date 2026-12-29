// Source exposure: mixed (the pinned image listing; sibling declarations through the included headers; executable RTTI).
// Code origin: original reconstruction from the pinned image listing; the names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSphereTriIntersector: EXE_RTTI
// NiPoint3, NiTrigon, NiSphereBV, NiSqrDistance, Compute: from the included headers, labelled there
// NiIntersector, IntersectionType, kInvalid, kEmpty, kContact, kOverlap, Test, Find, Pseudodistance, ComputeContactInformation, maxTime, derivativeTimeStep, invDerivativeTimeStep, pseudodistanceThreshold, maxIterations, intersectionType, contactTime, contactPoint, contactNormal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// sphere, triangle, invRadiusSqr, parameter0, parameter1: GUESS(low)
#pragma once

#include <cstdint>

#include "NiSqrDistance_f44340.h"
#include "NiSphereBV_f3c440.h"

// The base of the tests between two moving shapes.
class NiIntersector
{
public:
    enum class IntersectionType : std::uint32_t
    {
        kInvalid = 0,
        kEmpty = 1,
        kContact = 2,
        kOverlap = 3
    };

    virtual ~NiIntersector();                                                               // 00
    virtual void Test(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1);            // 01
    virtual void Find(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1);            // 02
    virtual float Pseudodistance(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1, float a_time) const = 0;  // 03
    virtual void ComputeContactInformation(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1) = 0;             // 04

protected:
    float maxTime;                      // 08
    float derivativeTimeStep;           // 0C
    float invDerivativeTimeStep;        // 10
    float pseudodistanceThreshold;      // 14
    int maxIterations;                  // 18
    IntersectionType intersectionType;  // 1C
    float contactTime;                  // 20
    NiPoint3 contactPoint;              // 24
    NiPoint3 contactNormal;             // 30
};

// Tests a moving sphere against a moving triangle.
class NiSphereTriIntersector : public NiIntersector
{
public:
    float Pseudodistance(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1, float a_time) const override;  // compared: 0xf49ec0

private:
    const NiSphereBV& sphere;  // 40
    NiTrigon triangle;         // 48
    float invRadiusSqr;        // 6C
    mutable float parameter0;  // 70
    mutable float parameter1;  // 74
};
static_assert(sizeof(NiSphereTriIntersector) == 0x78, "NiSphereTriIntersector size");
