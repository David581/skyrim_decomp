// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// 0x1581e90 BSShadowDirectionalLight::`scalar deleting destructor'
// 0x157ed80 BSShadowDirectionalLight::DirShadowLightCulling
// 0x1581a80 BSShadowDirectionalLight::BuildCascadeCameraCullingPlanes
// 0x155ca00 BSShadowDirectionalLight::SetupFocusShadowMaps
// 0x157e490 BSShadowDirectionalLight::BSShadowDirectionalLight
// CI hash: 0x1581e90 ??_GBSShadowDirectionalLight@@UEAAPEAXI@Z
// Adapted bodies: none
#include <math.h>
#include <string.h>

#include "BSShadowDirectionalLight_R4.h"

// ~BSShadowDirectionalLight: CRASHLOGGER_PDB(59818@2026.10.24)
BSShadowDirectionalLight::~BSShadowDirectionalLight()
{
    for (std::uint32_t i = 1; i < shadowMapCount; ++i) {
        shadowmapDescriptors[i].renderTarget = -1;
        shadowmapDescriptors[i].unkCC = 1.0f;
    }
    for (std::uint32_t i = 0; i < cullingProcesses.iSize; ++i) {
        cullingProcesses[i]->unk30190 = nullptr;
        delete cullingProcesses[i];
    }
    cascadeCamera = nullptr;
}

// the process is fetched before the mode value is built
static void SetCullMode(BSCullingProcess* a_process, std::uint32_t a_mode)
{
    a_process->cullMode = a_mode;
}

// DirShadowLightCulling: CRASHLOGGER_PDB(59818@2026.10.24)
void BSShadowDirectionalLight::DirShadowLightCulling(void** a_volumes, BSTArray<NiPointer<NiAVObject>>* a_objects)
{
    BSScrapArray<CullDescriptor> descriptors(g_cascadeCount);

    for (std::uint32_t i = 0; i < g_cascadeCount; ++i) {
        cullingProcesses[i]->ClearCollectedGeometry();
        std::uint32_t mode = 3;
        if (unk47) {
            mode = 4;
        }
        SetCullMode(cullingProcesses[i], mode);
        cullingProcesses[i]->unk11C = 0;
        void* sharedGeometry = shadowmapDescriptors[0].cullingProcess->unk30190;
        cullingProcesses[i]->unk30190 = sharedGeometry;
        cullingProcesses[i]->camera = cascadeCamera;
        descriptors[i].geometryListProcess = cullingProcesses[i];
        descriptors[i].camera = cascadeCamera;
        CullVolume* volumes = static_cast<CullVolume*>(*a_volumes);
        descriptors[i].lightData = &volumes[i];
        descriptors[i].renderTargetIndex = i + 6;
        if (g_jobList) {
            SubmitJobDesc scope(g_jobList);
            g_jobList->QueueJob(SubmitCullResultsJob, &descriptors[i], 0);
        } else {
            SubmitCullResultsJob(&descriptors[i]);
        }
    }

    if (g_jobList) {
        g_jobList->Submit(false, 0);
        g_jobList->Finish();
    }
    for (std::uint32_t i = 0; i < g_cascadeCount; ++i) {
        FlushAlphaGroupQueueJob(&descriptors[i]);
    }

    descriptors[0].lightData = a_objects;
    descriptors[0].unk61 = true;
    descriptors[0].renderTargetIndex = 10;
    DispatchCullAndAccumulate(&descriptors[0], 1, 1);
}

static void StorePlane(NiPlane& a_dest, const PlaneValue* a_plane)
{
    a_dest.v[0] = a_plane->v[0];
    a_dest.v[1] = a_plane->v[1];
    a_dest.v[2] = a_plane->v[2];
    a_dest.v[3] = a_plane->v[3];
}

// BuildCascadeCameraCullingPlanes: CRASHLOGGER_PDB(59818@2026.10.24)
void BSShadowDirectionalLight::BuildCascadeCameraCullingPlanes(NiFrustumPlanes& a_planes, const NiPoint3* a_points, const std::uint32_t* a_indices, std::uint32_t a_count, const NiPoint3& a_extent, const NiPoint3& a_offset, std::uint32_t a_index)
{
    a_planes.activePlanes = 0;
    float lengths[5];
    PlaneValue plane;
    NiPoint3 third;
    NiPoint3 second;
    NiPoint3 first;
    std::uint32_t shortest = 0;
    std::uint32_t i = 0;
    for (; i < a_count; ++i) {
        const NiPoint3& to = a_points[a_indices[(i + 1) % a_count]];
        const NiPoint3& from = a_points[a_indices[i]];
        float dx = from.x - to.x;
        float dy = from.y - to.y;
        float dz = from.z - to.z;
        float length = sqrtf(dy * dy + dx * dx + dz * dz);
        std::uint32_t slot = i;
        if (i > 4 && length > lengths[shortest]) {
            slot = shortest;
            lengths[slot] = length;
            shortest = 0;
            for (std::uint32_t j = 1; j < i && j < 5; ++j) {
                if (lengths[j] < lengths[shortest]) {
                    shortest = j;
                }
            }
        }
        if (slot >= 5) {
            continue;
        }
        lengths[slot] = length;
        if (length < lengths[shortest]) {
            shortest = slot;
        }
        const NiPoint3& edgeStart = a_points[a_indices[i]];
        const NiPoint3& edgeEnd = a_points[a_indices[(i + 1) % a_count]];
        third = NiPoint3(a_offset.x + edgeStart.x - a_extent.x, a_offset.y + edgeStart.y - a_extent.y, a_offset.z + edgeStart.z - a_extent.z);
        second = NiPoint3(a_offset.x + edgeEnd.x, a_offset.y + edgeEnd.y, a_offset.z + edgeEnd.z);
        first = NiPoint3(a_offset.x + edgeStart.x, a_offset.y + edgeStart.y, a_offset.z + edgeStart.z);
        StorePlane(a_planes.cullingPlanes[slot], MakePlaneFromPoints(&plane, first, second, third));
        a_planes.activePlanes |= 1 << slot;
    }

    std::uint32_t last = a_count < 5 ? a_count : 5;
    const NiPoint3& anchor = a_points[a_index];
    second = NiPoint3(-a_extent.x, -a_extent.y, -a_extent.z);
    first = NiPoint3(anchor.x + a_offset.x, anchor.y + a_offset.y, anchor.z + a_offset.z);
    StorePlane(a_planes.cullingPlanes[last], MakePlaneFromNormalAndPoint(&plane, second, first));
    a_planes.activePlanes |= 1 << last;
}

// SetupFocusShadowMaps: CRASHLOGGER_PDB(59818@2026.10.24)
void BSShadowDirectionalLight::SetupFocusShadowMaps(NiCamera* a_camera)
{
    for (std::uint32_t i = 0; i < g_focusShadowmapCount; ++i) {
        NiViewport port;
        port.left = 0.0f;
        port.bottom = 0.0f;
        NiCamera* source = shadowmapDescriptors[0].camera;
        float e0 = source->worldRotate.entry[0];
        float e3 = source->worldRotate.entry[3];
        float e6 = source->worldRotate.entry[6];
        float e1 = source->worldRotate.entry[1];
        float e4 = source->worldRotate.entry[4];
        float e7 = source->worldRotate.entry[7];
        ShadowmapDescriptor& focus = focusShadowmapDescriptors[i];
        if (!focus.camera) {
            focus.camera = new NiCamera;
        }
        NiCamera* camera = focus.camera;
        NiFrustum frustum = camera->frustum;
        FocusRootView* root = g_focusEntries[i].root;
        float radius = root->boundRadius;
        camera->worldTranslate = NiPoint3(root->boundCenter.x - e0 * radius * 1.1f, root->boundCenter.y - e3 * radius * 1.1f, root->boundCenter.z - e6 * radius * 1.1f);
        NiMatrix3 rotation;
        rotation.entry[0] = e0;
        rotation.entry[3] = e3;
        rotation.entry[6] = e6;
        rotation.entry[1] = e1;
        rotation.entry[4] = e4;
        rotation.entry[7] = e7;
        rotation.entry[2] = e7 * e3 - e4 * e6;
        rotation.entry[5] = e6 * e1 - e0 * e7;
        rotation.entry[8] = e4 * e0 - e1 * e3;
        focus.camera->worldRotate = rotation;
        frustum.ortho = true;
        frustum.nearPlane = radius * 0.1f;
        frustum.farPlane = radius * 2.2f;
        frustum.left = -radius;
        frustum.right = radius;
        frustum.bottom = -radius;
        frustum.top = radius;
        focus.camera->SetFrustum(frustum);

        root = g_focusEntries[i].root;
        float dx = root->worldPosition.x - a_camera->worldPosition.x;
        float dy = root->worldPosition.y - a_camera->worldPosition.y;
        float dz = root->worldPosition.z - a_camera->worldPosition.z;
        float falloff = (g_focusRange * 4.0f - sqrtf(dy * dy + dx * dx + dz * dz)) / g_focusRange;
        float scaled = powf(2.0f, falloff > 0.0f ? falloff : 0.0f) * 50.0f;
        std::uint32_t resolution = static_cast<std::uint32_t>(scaled);
        std::uint32_t maxResolution = g_maxShadowmapSize;
        focus.unkD0 = 0;
        resolution = maxResolution < resolution ? maxResolution : resolution;
        focus.unkD4 = resolution;
        focus.unkDC = 0;
        focus.unkD8 = resolution;
        float ratio = scaled / static_cast<float>(maxResolution);
        port.right = ratio > 1.0f ? 1.0f : ratio;
        port.top = ratio > 1.0f ? 1.0f : ratio;
        focus.camera->port = port;
        UpdateTimeFlags update;
        update.time = 0.0f;
        update.flags = 0;
        focus.camera->UpdateObjectUpwards(&update);
    }
}

// BSShadowDirectionalLight: CRASHLOGGER_PDB(59818@2026.10.24)
BSShadowDirectionalLight::BSShadowDirectionalLight(std::uint32_t a_shadowmapCount)
    : sunDirection(0.0f, 0.0f, 0.0f), lastSunDirection(0.0f, 0.0f, 0.0f), cascadeCamera(), sunDirectionMode(1)
{
    MemoryContextScope scope(0x1D);
    // scalar zero register: the clamp below is branch-free like the engine's own
    __m128 zero = _mm_setzero_ps();
    // vector compare: the cache test reads the same zero register as the clamp and keeps the not-a-number path
    if (!_mm_comige_ss(_mm_set_ss(g_sunCosineCache), zero)) {
        // scalar max and min keep the angle in range without a branch
        __m128 angle = _mm_min_ss(_mm_max_ss(_mm_set_ss(g_sunAngle), zero), _mm_set_ss(90.0f));
        // scalar extract: the cosine takes the clamped degrees as radians
        g_sunCosineCache = cosf(_mm_cvtss_f32(angle) * 0.017453292f);
    }
    SetShadowmapCount(a_shadowmapCount);
    for (std::uint32_t i = 0; i < shadowMapCount; ++i) {
        shadowmapDescriptors[i].cullingProcess = new BSCullingProcess(nullptr);
        shadowmapDescriptors[i].cullingProcess->ignorePreprocess = true;
        shadowmapDescriptors[i].cullingProcess->unk30190 = new CullGeometryList;
        shadowmapDescriptors[i].unkE8 = 1;
        shadowmapDescriptors[i].renderTarget = -1;
        shadowmapDescriptors[i].shadowmapIndex = i;
    }
    sunDirection = NiPoint3(-g_defaultSunDirection.x, -g_defaultSunDirection.y, -g_defaultSunDirection.z);
    lastSunDirection = NiPoint3(-g_defaultSunDirection.x, -g_defaultSunDirection.y, -g_defaultSunDirection.z);
    for (std::uint32_t i = 0; i < g_cascadeCount; ++i) {
        BSCullingProcess* process = new BSGeometryListCullingProcess;
        process->unk301D4 = 0;
        cullingProcesses.Add(process);
    }
    cascadeCamera = new NiCamera;
    tail.unk540 = 60.0f;
    // the start and end split distances are adjacent; clearing both as one block frees the shared zero register
    memset(startSplitDistances, 0, sizeof(startSplitDistances) + sizeof(endSplitDistances));
}
