// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: BSSpinLock::Unlock follows the project unit BSShaderAccumulator_151e430.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderAccumulator, BSBatchRenderer, BSShader, BSShaderProperty, BSRenderPass, BSGeometry, SunOcclusionTest, AutoMemContext, BSSpinLock, NiCamera, IssueSunOcclusionQuery, MakeRenderPass, SetupAndDrawPass, ClearRenderPass, ClearBSShaders, BSGraphics::GetThreadRenderContextLock, BSGraphics::State, SetCameraData, waitingForSunQuery, sunOcclusionTests, shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owningThread, lockCount, RenderLockGuard, g_memoryContext_tls_0x768, g_renderer, g_renderState, g_skyShader, CreateOcclusionQuery, BeginOcclusionQuery, EndOcclusionQuery, unrecovered000, unrecovered065: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>
#include "../generated/crashlogger_pdb/types/SunOcclusionTest.h"

class NiCamera;
class BSShaderProperty;
struct BSRenderPass;

extern __declspec(thread) unsigned int g_memoryContext_tls_0x768;
extern char g_renderer;

void* CreateOcclusionQuery(void* renderer);
void BeginOcclusionQuery(void* renderer, void* query);
void EndOcclusionQuery(void* renderer, void* query);
void ClearBSShaders(bool clearAll);

struct BSSpinLock
{
    unsigned long owningThread;
    long lockCount;
    void Unlock();
};

namespace BSGraphics
{
    struct State
    {
        void SetCameraData(NiCamera* camera, unsigned int flags);
    };

    BSSpinLock* GetThreadRenderContextLock();
}
extern BSGraphics::State g_renderState;

class RenderLockGuard
{
public:
    explicit RenderLockGuard(BSSpinLock* spinLock);
    ~RenderLockGuard();
private:
    BSSpinLock* lock;
};

class BSGeometry
{
public:
    unsigned char unrecovered000[0x128];
    BSShaderProperty* shaderProperty;
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "shaderProperty offset");

struct BSRenderPass
{
    static void ClearRenderPass(BSRenderPass* pass);
};

struct BSShader
{
    BSRenderPass* MakeRenderPass(BSShaderProperty* prop, BSGeometry* geometry, unsigned int passEnum, unsigned char numLights, void** lights);
};
extern BSShader* g_skyShader;

struct BSBatchRenderer
{
    static void SetupAndDrawPass(BSRenderPass* pass, unsigned int technique, bool alpha, unsigned int flags);
};

class BSShaderAccumulator
{
public:
    unsigned char unrecovered000[0x64];
    bool waitingForSunQuery;
    unsigned char unrecovered065[0xB];
    SunOcclusionTest sunOcclusionTests[3];

    void IssueSunOcclusionQuery(BSGeometry* geometry, unsigned int index, NiCamera* cam);
};
static_assert(offsetof(BSShaderAccumulator, waitingForSunQuery) == 0x64, "waitingForSunQuery offset");
static_assert(offsetof(BSShaderAccumulator, sunOcclusionTests) == 0x70, "sunOcclusionTests offset");
