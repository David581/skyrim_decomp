// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through the included headers, FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the pools are those that the merged unit bsshader/BSRenderPassCache_1555be0.h frees.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSRenderPassCache_1555a10: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the BSRenderPassCache of bsshader/BSRenderPassCache_1555be0.h, whose memory manager type differs from the one of bscore/MemoryManager.h
// Init, Pool, pools, passes, lights, freeHead, freeTail, unk20, unk44, kPoolCount, kPassesPerPool, kLightsPerPass: GUESS(low); unk44 is pad44 in the community header
// BSRenderPass, shader, shaderProperty, geometry, passEnum, accumulationHint, extraParam, LODMode, numLights, next, passGroupNext, sceneLights, cachePoolId: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShader, BSShaderProperty, BSGeometry, BSLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class BSGeometry;
class BSLight;
class BSShader;
class BSShaderProperty;

// One draw of a geometry with a shader technique and the lights that reach it.
struct BSRenderPass
{
    BSShader*         shader;            // 00
    BSShaderProperty* shaderProperty;    // 08
    BSGeometry*       geometry;          // 10
    std::uint32_t     passEnum;          // 18
    std::uint8_t      accumulationHint;  // 1C
    std::uint8_t      extraParam;        // 1D
    std::uint8_t      LODMode;           // 1E
    std::uint8_t      numLights;         // 1F
    std::uint16_t     unk20;             // 20
    BSRenderPass*     next;              // 28
    BSRenderPass*     passGroupNext;     // 30
    BSLight**         sceneLights;       // 38
    std::uint32_t     cachePoolId;       // 40
    std::uint32_t     unk44;             // 44
};
static_assert(offsetof(BSRenderPass, next) == 0x28, "BSRenderPass::next offset");
static_assert(offsetof(BSRenderPass, sceneLights) == 0x38, "BSRenderPass::sceneLights offset");
static_assert(sizeof(BSRenderPass) == 0x48, "BSRenderPass size");

// Hands out render passes from pools that are made once.
class BSRenderPassCache_1555a10
{
public:
    static constexpr std::uint32_t kPoolCount = 2;
    static constexpr std::uint32_t kPassesPerPool = 0xFFFF;
    static constexpr std::uint32_t kLightsPerPass = 16;

    struct Pool
    {
        BSRenderPass* passes;    // 00
        BSLight**     lights;    // 08
        BSRenderPass* freeHead;  // 10
        BSRenderPass* freeTail;  // 18
        std::uint64_t unk20;     // 20
    };
    static_assert(sizeof(Pool) == 0x28, "Pool size");

    static void Init();  // compared: 0x1555a10

    static Pool pools[kPoolCount];  // data at 0x3436660
};
