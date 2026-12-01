// Source exposure: mixed (local pinned-image analysis and community-generated layout names).
// Code origin: original reconstruction from local observations.
// SPDX-License-Identifier: CC0-1.0
// HighActorCuller, MobIterOperator, NiCullingProcess, BSFadeNodeCuller, NiCamera, NiFrustum, culler, camera, viewFrustum, multiBoundSphere: CRASHLOGGER_PDB(59818@2026.10.24)
// Function73c720, CullerFallback, ApplyFrustum, CullerTail, g_cullerGlobal, unrecovered00, unrecovered20, unrecovered138: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiFrustum
{
    std::uint8_t unrecovered00[0x1C];  // 00
};

struct NiCamera
{
    std::uint8_t unrecovered00[0x150];  // 00
    NiFrustum viewFrustum;              // 150
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "NiCamera::viewFrustum offset");

struct NiCullingProcess
{
    void ApplyFrustum(NiFrustum* a_frustum);

    std::uint8_t unrecovered00[0x18];   // 00
    NiCamera* camera;                   // 18
    std::uint8_t unrecovered20[0x108];  // 20
};
static_assert(offsetof(NiCullingProcess, camera) == 0x18, "NiCullingProcess::camera offset");
static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess size");

struct BSFadeNodeCuller : NiCullingProcess
{
};

struct MobIterOperator
{
    std::uint8_t unrecovered00[0x10];  // 00
};
static_assert(sizeof(MobIterOperator) == 0x10, "MobIterOperator size");

struct HighActorCuller : MobIterOperator
{
    void Function73c720(NiCamera* a_camera);  // compared: 0x73c720

    BSFadeNodeCuller culler;           // 10
    std::uint8_t unrecovered138[0x10]; // 138
    void* multiBoundSphere;            // 148
};
static_assert(offsetof(HighActorCuller, culler) == 0x10, "HighActorCuller::culler offset");
static_assert(offsetof(HighActorCuller, multiBoundSphere) == 0x148, "HighActorCuller::multiBoundSphere offset");
static_assert(sizeof(HighActorCuller) == 0x150, "HighActorCuller size");

void CullerFallback(HighActorCuller* a_self);
void CullerTail(void* a_global, HighActorCuller* a_self);
extern void* g_cullerGlobal;
