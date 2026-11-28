// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// 0x155c4b0 BSShadowLight::BSShadowLight
// CI hash: 0x155c4b0 ??0BSShadowLight@@QEAA@XZ
// 0x155c590 BSShadowLight::~BSShadowLight
// CI hash: 0x155c590 ??1BSShadowLight@@UEAA@XZ
// 0x155c750 BSShadowLight::ReleaseShadowmapDescriptor
// 0x155c850 BSShadowLight::SetShadowmapCount
// 0x155cea0 BSShadowLight::AccumulateShadow
// 0x155d890 BSShadowLight::dtor_deleting
// CI hash: 0x155d890 ??_GBSShadowLight@@UEAAPEAXI@Z
// 0x155da30 BSTArray<ShadowmapDescriptor, BSTArrayHeapAllocator>::ConstructDefaultItems
// 0x155dc00 BSTArray<ShadowmapDescriptor, BSTArrayHeapAllocator>::SetSize
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (SetSize, ConstructDefaultItems; already adapted in the shared header)
// Adapted bodies: none
#include "BSShadowLight_R5C1.h"

// The range construction is spelled with an index so the loop keeps a base pointer and a counter.
template <>
void BSTArray<ShadowmapDescriptor, BSTArrayHeapAllocator>::ConstructDefaultItems(std::uint32_t aiStart, std::uint32_t aiCount)
{
    ShadowmapDescriptor* pBase = static_cast<ShadowmapDescriptor*>(QBuffer()) + aiStart;
    for (std::uint32_t i = 0; i < aiCount; ++i) {
        ShadowmapDescriptor* pItem = pBase + i;
        new (pItem) ShadowmapDescriptor;
    }
}

// g_unitShadowBias: GUESS(low); the default shadow bias scale the constructor stores
extern const float g_unitShadowBias;

// BSShadowLight: CRASHLOGGER_PDB(59818@2026.10.24)
BSShadowLight::BSShadowLight()
{
    tail.projectedBoundingBox.left = 0;
    tail.projectedBoundingBox.right = 0;
    tail.projectedBoundingBox.top = 0;
    tail.projectedBoundingBox.bottom = 0;
    tail.drawFocusShadows = false;
    shadowMapCount = 0;
    shadowmapIndex = 0xFF;
    tail.shadowBiasScale = g_unitShadowBias;
}

// g_freeShadowmapMask: GUESS(low); a bit per shadowmap slot that is free to hand out
extern std::uint32_t g_freeShadowmapMask;

// ReleaseShadowmapDescriptor, SetShadowmapCount, ~BSShadowLight: CRASHLOGGER_PDB(59818@2026.10.24)
void BSShadowLight::ReleaseShadowmapDescriptor(std::uint32_t a_index)
{
    if (shadowmapDescriptors[a_index].renderTarget != -1) {
        g_freeShadowmapMask |= 1 << shadowmapDescriptors[a_index].shadowmapIndex;
        shadowmapDescriptors[a_index].renderTarget = -1;
        shadowmapDescriptors[a_index].shaderAccumulator = nullptr;
        shadowmapDescriptors[a_index].camera = nullptr;
        if (shadowmapDescriptors[a_index].cullingProcess != cullingProcess) {
            delete shadowmapDescriptors[a_index].cullingProcess;
            shadowmapDescriptors[a_index].cullingProcess = nullptr;
        }
    }
}

void BSShadowLight::SetShadowmapCount(std::uint32_t a_count)
{
    if (a_count > shadowMapCount) {
        shadowmapDescriptors.SetSize(a_count);
        for (std::uint32_t i = shadowMapCount; i < a_count; ++i) {
            shadowmapDescriptors[i].unkCC = 1.0f;
            shadowmapDescriptors[i].unkE8 = 1;
            shadowmapDescriptors[i].shaderAccumulator = nullptr;
            shadowmapDescriptors[i].cullingProcess = nullptr;
        }
    } else if (a_count < shadowMapCount) {
        for (std::uint32_t i = a_count; i < shadowMapCount - 1; ++i) {
            ReleaseShadowmapDescriptor(i);
        }
        shadowmapDescriptors.SetSize(a_count);
    }
    shadowMapCount = a_count;
}

BSShadowLight::~BSShadowLight()
{
    for (std::uint32_t i = 0; i < shadowMapCount; ++i) {
        ReleaseShadowmapDescriptor(i);
    }
}

template bool BSTArray<ShadowmapDescriptor, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
template void BSTArray<ShadowmapDescriptor, BSTArrayHeapAllocator>::ConstructDefaultItems(std::uint32_t, std::uint32_t);

// g_sceneGraphs: GUESS(low); the scene graph table indexed by the light's scene graph index
extern SceneGraphEntry* g_sceneGraphs[];

// AccumulateShadow: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name is AccumulateShadowmapCulling
// Culls one shadowmap, once per supplied culling process or once against the scene root.
void BSShadowLight::AccumulateShadow(ShadowmapDescriptor* a_descriptor, std::uint32_t* a_counter, BSTArray<BSCullingProcess*>* a_processes, std::uint32_t a_renderTarget)
{
    a_descriptor->shaderAccumulator->ResetPasses();
    CullDescriptor cullDesc;
    cullDesc.camera = a_descriptor->camera;
    cullDesc.accumulator = a_descriptor->shaderAccumulator;
    cullDesc.cullMode = (portalStrict != false) + 3;
    cullDesc.unk60 = false;
    BSCullingProcess* process = a_descriptor->cullingProcess;
    void* geometryList = process ? process->unk30190 : nullptr;
    cullDesc.unk28 = geometryList;
    std::uint32_t ignorePreprocess = process ? process->ignorePreprocess : 0;
    cullDesc.unk5E = ignorePreprocess;
    cullDesc.unk5D = Unk_06();
    if (a_descriptor->cullingProcess->doCustomCullPlanes) {
        cullDesc.unk5F = true;
        cullDesc.unk38 = a_descriptor->cullingProcess->customCullPlanes;
    }
    cullDesc.renderTargetIndex = a_renderTarget;
    if (a_processes) {
        for (std::uint32_t i = 0; i < a_processes->iSize; ++i) {
            cullDesc.geometryListProcess = (*a_processes)[i];
            DispatchCullAndAccumulate(&cullDesc, 2, 0);
        }
    } else {
        CullRoot* root = g_sceneGraphs[tail.sceneGraphIndex]->rootHolder->sceneRoot;
        std::uint32_t accumCount = tail.sceneAccumCount.iSize;
        cullDesc.sceneRoot = accumCount ? nullptr : root;
        cullDesc.lightData = accumCount ? &tail : nullptr;
        DispatchCullAndAccumulate(&cullDesc, accumCount != 0, 0);
    }
    ++*a_counter;
}
