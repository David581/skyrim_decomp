// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: NiPoint3::operator= (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380, CC0-1.0); NiRefObject::DecRefCount (momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827, CC0-1.0; momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32, CC0-1.0); NiPointer::~NiPointer (momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36, CC0-1.0; momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535, CC0-1.0); NiPointer::operator=(decltype(nullptr)) follows BSLightingShaderMaterialBase.h; AutoMemContext::AutoMemContext (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3 component-wise assignment).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (NiRefObject atomic reference decrement).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (NiRefObject atomic reference decrement).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer destructor decrementing owned object).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer destructor decrementing owned object).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation-context restore on scope exit).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderAccumulator, NiAlphaAccumulator, BSBatchRenderer, BSFadeNodeMap, NiRefObject, SunOcclusionTest, AutoMemContext, NiPoint3, useEqualDepthTest, sunPixelCount, waitingForSunQuery, percentSunOccludedStored, sunOcclusionTests, occlusionQuery, percentOccluded, pixelCount, frameCount, waiting, unkB8, noFade, unkBA, unk110, unk114, silhouetteColor, firstPerson, unk12A, drawDecals, isShadowMapAccumulator, isDirectionalShadowMap, batchRenderer, renderMode, unk158, flagOverrideMode, flagOverrideMask, shadowMapIndex, eyePosition: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, NiColorA, DeleteThis, DecRefCount, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator=, NiRefObject::DecRefCount, NiPointer::~NiPointer, AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiRefObject::DecRefCount, NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// g_memoryContext, g_memoryManager, g_memoryManagerGuard, g_zeroPoint, unrecovered178: GUESS(low)
// 0x151dea0 BSShaderAccumulator::BSShaderAccumulator
// CI hash: 0x151dea0 ??0BSShaderAccumulator@@QEAA@I@Z
#include "BSShaderAccumulator_151dea0.h"

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t context) : previous(g_memoryContext)
    {
        g_memoryContext = context;
    }

    ~AutoMemContext()
    {
        g_memoryContext = previous;
    }

private:
    std::uint32_t previous;
};

// Constructs a shader accumulator, initializing occlusion tests, fade map, and batch renderer.
// CrashLogger PDB lists a 0-parameter constructor prototype (`NiBoneMatrixSetterI_cb2536df*(...)`),
// omitting the `maxBatchCount` parameter passed in `edx` and forwarded to `new BSBatchRenderer(maxBatchCount)`.
BSShaderAccumulator::BSShaderAccumulator(unsigned int maxBatchCount)
    : NiAlphaAccumulator()
    , unrecovered178(false)
{
    AutoMemContext context(0x20);
    unkB8 = true;
    noFade = false;
    unkBA = true;
    waitingForSunQuery = false;
    sunPixelCount = 0u;
    percentSunOccludedStored = 1.0f;
    for (int i = 0; i < 3; ++i) {
        sunOcclusionTests[i].occlusionQuery = nullptr;
        sunOcclusionTests[i].waiting = false;
        sunOcclusionTests[i].percentOccluded = 0.0f;
        sunOcclusionTests[i].pixelCount = 0u;
        sunOcclusionTests[i].frameCount = 0u;
    }
    unk110 = 0u;
    unk114 = false;
    batchRenderer = new BSBatchRenderer(maxBatchCount);
    renderMode = 0u;
    unk158 = nullptr;
    drawDecals = true;
    isShadowMapAccumulator = false;
    silhouetteColor.red = 0.3f;
    silhouetteColor.green = 0.3f;
    silhouetteColor.blue = 0.3f;
    silhouetteColor.alpha = 1.0f;
    useEqualDepthTest = false;
    firstPerson = false;
    flagOverrideMode = 0u;
    flagOverrideMask = 0u;
    shadowMapIndex = 0u;
    eyePosition = g_zeroPoint;
    unk12A = false;
    isDirectionalShadowMap = false;
}
