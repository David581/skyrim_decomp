// Source exposure: mixed (pinned image listing, RTTI, community and CrashLogger declarations and sibling names through shared headers).
// Code origin: project collision query and collector views adapted for a sphere probe.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ProbeCollector initialization follows hkpClosestCdPointCollector::Reset in reconstruction/bshavok/hkpConvexListAgent_c8c440.h at c29bc4bafb (MIT).
// ProbeSphere, ProbeCollector, ProbeTransform, ProbeContext: GUESS(low) STANDIN; partial views for the sphere, result and query state.
// FindClosestShapeKey, g_probeIdentity, rootA, keyA, rootB, keyB: GUESS(low); inferred from the paired collision query and hit test.
// hkpCdBody, hkpCollisionInput: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); reuse the typed query layouts of CollisionDispatcherb35b10.
// radius: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCdPointCollector, earlyOutDistance, AddCdPoint, Reset, hkpCdPoint: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "CollisionDispatcherb35b10.h"
#include <intrin.h>

// The storage size follows the sphere allocation in bhkSphereShape_1089d10.h. The shorter community view covers only the first 0x28 bytes.
struct ProbeSphere : hkpShape_c7b2b0
{
    explicit ProbeSphere(float a_radius);  // callee at 0xb3a8f0
    std::uint32_t unk1C;
    float radius;
    std::uint8_t unk24[20];
};
static_assert(sizeof(ProbeSphere) == 0x38, "sphere storage");

struct ProbeTransform
{
    __m128 x;
    __m128 y;
    __m128 z;
    __m128 translation;
};

extern const ProbeTransform g_probeIdentity;  // external: 0x325a850

struct hkpCdPoint;

class hkpCdPointCollector
{
public:
    // The collector owns no storage outside the result.
    virtual ~hkpCdPointCollector() = default;
    virtual void AddCdPoint(const hkpCdPoint&) = 0;
    virtual void Reset() = 0;

    float earlyOutDistance;
};

struct ProbeCollector : hkpCdPointCollector
{
    // Start without a hit so the first result is always retained.
    ProbeCollector() { Reset(); }

    void AddCdPoint(const hkpCdPoint&) override;

    // Clear both the recorded distance and the early-out threshold.
    void Reset() override
    {
        rootA = nullptr;
        normal.m128_f32[3] = 3.40282e38f;
        earlyOutDistance = 3.40282e38f;
    }

    __m128 position;
    __m128 normal;
    const CdBodyb35b10* rootA;
    std::uint32_t keyA;
    const CdBodyb35b10* rootB;
    std::uint32_t keyB;
    __m128 unweldedNormal;
};
static_assert(offsetof(ProbeCollector, rootA) == 0x30, "first hit body");
static_assert(offsetof(ProbeCollector, keyB) == 0x48, "second shape key");
static_assert(sizeof(ProbeCollector) == 0x60, "collector size");

// Use the shared shape and motion constructor for the two bodies passed to the agent.
struct hkpCdBody : CdBodyb35b10
{
    using CdBodyb35b10::CdBodyb35b10;
};

// The query takes a full, vector-aligned copy of its collision input.
struct alignas(16) hkpCollisionInput : CollisionInputb35b10
{};
static_assert(sizeof(hkpCollisionInput) == 0x60, "collision input size");

struct ProbeContext
{
    std::uint8_t unk00[200];
    const hkpCollisionInput* input;
    std::uint8_t unkD0[8];
    const CollisionDispatcherb35b10* dispatcher;
};
static_assert(offsetof(ProbeContext, dispatcher) == 0xD8, "query dispatcher");

std::uint32_t FindClosestShapeKey(const ProbeContext& a_context, const hkpShape_c7b2b0* a_shape, const __m128& a_point);
