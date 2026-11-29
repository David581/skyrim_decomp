// Near miss: 89.86% | register-schedule
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// 0x157e490 BSShadowDirectionalLight::BSShadowDirectionalLight
#include <math.h>
#include <string.h>

#include "include/157e490/BSShadowDirectionalLight_R4.h"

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
