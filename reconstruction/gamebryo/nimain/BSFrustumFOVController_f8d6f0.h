// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: TestBit (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (bit-test helper).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFrustumFOVController, NiTimeController, NiObject, NiRefObject, NiInterpolator, NiCamera, NiUpdateData, NiFrustum, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, viewFrustum, Update: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteThis, GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape, AsSegmentedTriShape, AsSubIndexTriShape, AsDynamicTriShape, AsNiGeometry, AsNiTriBasedGeom, AsNiTriShape, AsParticlesGeom, AsLinesGeom, AsBhkNiCollisionObject, AsBhkBlendCollisionObject, AsBhkAttachmentCollisionObject, AsBhkRigidBody, AsBhkLimitedHingeConstraint, CreateClone, LoadBinary, LinkObject, RegisterStreamables, SaveBinary, IsEqual, ProcessClone, PostLinkObject, StreamCanSkip, GetStreamableRTTI, GetBlockAllocationSize, GetGroup, SetGroup, AsNiControllerManager, Start, Stop, SetTarget, IsTransformController, IsVertexController, ComputeScaledTime, flags, lastTime, scaledTime, target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TestBit, NiInterpolatorMethods, NeedsAlwaysUpdate, ApplyFrustum, ShouldSkipUpdate, ClearFlagMask, g_invalidTime, fovInterpolator: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../generated/crashlogger_pdb/types/NiFrustum.h"

extern const float g_invalidTime;

struct NiUpdateData
{
    float time;  // 0x00
};

class NiCamera
{
public:
    void ApplyFrustum(const NiFrustum& frustum);

    unsigned char unrecovered00[0x150];
    NiFrustum viewFrustum;  // 0x150
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "viewFrustum offset");

class NiInterpolator;

struct NiInterpolatorMethods
{
    void* precedingUpdate[41];
    bool (*Update)(NiInterpolator* self, float time, void* target, float& value);  // +0x148
    void* precedingAlwaysUpdate[13];
    bool (*NeedsAlwaysUpdate)(const NiInterpolator* self);  // +0x1B8
};
static_assert(offsetof(NiInterpolatorMethods, Update) == 0x148, "Update slot offset");
static_assert(offsetof(NiInterpolatorMethods, NeedsAlwaysUpdate) == 0x1B8, "NeedsAlwaysUpdate slot offset");

class NiInterpolator
{
public:
    const NiInterpolatorMethods* methods;
};

inline bool TestBit(std::uint32_t value, std::uint32_t bit)
{
    return ((value >> bit) & 1) != 0;
}

inline void ClearFlagMask(std::uint16_t& value, std::uint16_t mask)
{
    value = static_cast<std::uint16_t>(value & ~mask);
}

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    unsigned char unrecovered08[0x08];
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    virtual void GetRTTI();                       // 02
    virtual void AsNode();                        // 03
    virtual void AsSwitchNode();                  // 04
    virtual void AsFadeNode();                    // 05
    virtual void AsMultiBoundNode();              // 06
    virtual void AsGeometry();                    // 07
    virtual void AsTriStrips();                   // 08
    virtual void AsTriShape();                    // 09
    virtual void AsSegmentedTriShape();           // 0A
    virtual void AsSubIndexTriShape();            // 0B
    virtual void AsDynamicTriShape();             // 0C
    virtual void AsNiGeometry();                  // 0D
    virtual void AsNiTriBasedGeom();              // 0E
    virtual void AsNiTriShape();                  // 0F
    virtual void AsParticlesGeom();               // 10
    virtual void AsLinesGeom();                   // 11
    virtual void AsBhkNiCollisionObject();        // 12
    virtual void AsBhkBlendCollisionObject();     // 13
    virtual void AsBhkAttachmentCollisionObject();// 14
    virtual void AsBhkRigidBody();                // 15
    virtual void AsBhkLimitedHingeConstraint();   // 16
    virtual void CreateClone();                   // 17
    virtual void LoadBinary();                    // 18
    virtual void LinkObject();                    // 19
    virtual void RegisterStreamables();           // 1A
    virtual void SaveBinary();                    // 1B
    virtual void IsEqual();                       // 1C
    virtual void ProcessClone();                  // 1D
    virtual void PostLinkObject();                // 1E
    virtual void StreamCanSkip();                 // 1F
    virtual void GetStreamableRTTI();             // 20
    virtual void GetBlockAllocationSize();        // 21
    virtual void GetGroup();                      // 22
    virtual void SetGroup();                      // 23
    virtual void AsNiControllerManager();         // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiTimeController : public NiObject
{
public:
    virtual void Start(float time);                    // 25
    virtual void Stop();                               // 26
    virtual void Update(const NiUpdateData& data);     // 27
    virtual void SetTarget(void* object);              // 28
    virtual bool IsTransformController() const;        // 29
    virtual bool IsVertexController() const;           // 2A
    virtual float ComputeScaledTime(float time);       // 2B (+0x158)

    std::uint16_t flags;               // 0x10
    unsigned char unrecovered12[0x16];
    float lastTime;                    // 0x28
    unsigned char unrecovered2C[0x04];
    float scaledTime;                  // 0x30
    unsigned char unrecovered34[0x04];
    void* target;                      // 0x38
    unsigned char unrecovered40[0x08];

    bool ShouldSkipUpdate(const NiUpdateData& data)
    {
        std::uint16_t currentFlags = flags;
        if (TestBit(currentFlags, 5)) {
            scaledTime = g_invalidTime;
            return false;
        }
        if (!TestBit(currentFlags, 3)) {
            return true;
        }
        if (data.time == lastTime && !TestBit(currentFlags, 7)) {
            return true;
        }
        if (TestBit(currentFlags, 6)) {
            float scaled = ComputeScaledTime(data.time);
            if (scaled == scaledTime && !TestBit(flags, 7)) {
                return true;
            }
            scaledTime = scaled;
            currentFlags = flags;
        }
        flags = static_cast<std::uint16_t>(currentFlags & ~0x0080u);
        return false;
    }
};
static_assert(offsetof(NiTimeController, flags) == 0x10, "flags offset");
static_assert(offsetof(NiTimeController, lastTime) == 0x28, "lastTime offset");
static_assert(offsetof(NiTimeController, scaledTime) == 0x30, "scaledTime offset");
static_assert(offsetof(NiTimeController, target) == 0x38, "target offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class BSFrustumFOVController : public NiTimeController
{
public:
    void Update(const NiUpdateData& data) override;  // compared: 0xf8d6f0

    NiInterpolator* fovInterpolator;  // 0x48
};
static_assert(offsetof(BSFrustumFOVController, fovInterpolator) == 0x48, "fovInterpolator offset");
