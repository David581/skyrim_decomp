// Near miss: 81.09% | register-schedule
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x15389b0 CalculateActiveShadowCasterLights
#include "include/15389b0/FreeFunction_15389b0.h"


// Length: GUESS(low); the distance of a point from the origin
static float Length(const NiPoint3& a_point)
{
    return sqrtf(a_point.x * a_point.x + a_point.y * a_point.y + a_point.z * a_point.z);
}

// CalculateActiveShadowCasterLights: CRASHLOGGER_PDB(59818@2026.10.24)
void CalculateActiveShadowCasterLights()
{
    NiCamera* camera = g_shadowRenderState->camera;
    ShadowSceneNode* sceneNode = g_shadowSceneNode;
    std::int32_t casterCount = 0;
    bool focusActive = g_focusEnabled && g_focusMode != 0;

    if (!g_interiorShadows) {
        BSShadowDirectionalLight* sunLight = sceneNode->shadowDirLight;
        sunLight->Unk_09(&g_shadowCasterCount, 0, 0);
        if (focusActive) {
            sunLight->SetupFocusShadowAccumulators();
            sunLight->tail.focusEnabled = true;
            g_focusLatch = true;
            g_focusLight = nullptr;
        }
        if (sunLight->lensFlareData) {
            Function153b0e0(sunLight);
        }
        casterCount = 1;
    }

    if (focusActive && !g_focusLatch) {
        for (std::uint32_t i = 0; i < static_cast<std::uint16_t>(sceneNode->shadowLights.iSize); ++i) {
            BSShadowLight* light = static_cast<BSShadowLight*>(sceneNode->GetShadowCasterLightByIndex(i));
            if (light) {
                bool focus = g_focusLight == light && !g_focusLatch;
                light->tail.focusEnabled = focus;
                g_focusLatch = focus;
            }
        }
    }

    g_focusLight = nullptr;
    for (std::uint32_t i = 0; i < static_cast<std::uint16_t>(sceneNode->shadowLights.iSize); ++i) {
        BSShadowLight* light = static_cast<BSShadowLight*>(sceneNode->GetShadowCasterLightByIndex(i));
        if (!light) {
            continue;
        }
        BSCullingProcess* cullingProcess = nullptr;
        if (casterCount < 4 && light->Unk_10(camera) && (cullingProcess = light->shadowmapDescriptors[0].cullingProcess) && cullingProcess->portalGraphEntry &&
            (*g_activeCullingProcess)->portalGraphEntry->HasSharedRoomVisibility(cullingProcess->portalGraphEntry)) {
            if (light->tail.focusEnabled || (!g_focusLatch && light->Unk_04())) {
                BSShadowDirectionalLight* focusLight = static_cast<BSShadowDirectionalLight*>(light);
                focusLight->SetupFocusShadowMaps(camera);
                focusLight->SetupFocusShadowAccumulators();
                light->tail.focusEnabled = true;
                g_focusLatch = true;
                g_focusLight = light;
            }
            sceneNode->EnableLight(light);
            sceneNode->SetShadowCasterLightArrayEntry(light, g_shadowCasterCount, 1);
            std::uint32_t maskIndex = g_shadowMaskCounter++;
            light->shadowmapIndex = maskIndex;

            NiLight* niLight = light->light;
            NiPoint3 delta(niLight->boundCenter.x - camera->worldPosition.x, niLight->boundCenter.y - camera->worldPosition.y, niLight->boundCenter.z - camera->worldPosition.z);
            float radius = niLight->unknown128;
            NiPoint3 minPoint(0.0f, 0.0f, 0.0f);
            NiPoint3 maxPoint(0.0f, 0.0f, 0.0f);
            float distance = Length(delta);
            if (distance < radius + camera->frustum.nearPlane) {
                std::uint32_t casterBit = 1 << g_shadowCasterCount;
                g_shadowMask |= casterBit;
                minPoint.x = -1.0f;
                minPoint.y = -1.0f;
                maxPoint.x = 1.0f;
                maxPoint.y = 1.0f;
            } else {
                float inverse = 1.0f / distance;
                NiBound bound;
                bound.center.x = niLight->boundCenter.x - delta.x * radius * inverse;
                bound.center.y = niLight->boundCenter.y - delta.y * radius * inverse;
                bound.center.z = niLight->boundCenter.z - delta.z * radius * inverse;
                bound.radius = radius;
                camera->WorldBoundToScreenRect(bound, &minPoint, &maxPoint, 0.00001f);
            }

            float xScale = g_scaleToDisplay ? 1.0f : g_displayScaleX;
            std::uint32_t width = static_cast<std::uint32_t>(static_cast<float>(g_screenWidth) * xScale);
            float yScale = g_scaleToDisplay ? 1.0f : g_displayScaleY;
            std::uint32_t height = static_cast<std::uint32_t>(static_cast<float>(g_screenHeight) * yScale);
            light->tail.projectedLeft = static_cast<std::int32_t>((minPoint.x + 1.0f) * 0.5f * static_cast<float>(width));
            light->tail.projectedRight = static_cast<std::int32_t>((maxPoint.x + 1.0f) * 0.5f * static_cast<float>(width));
            light->tail.projectedTop = static_cast<std::int32_t>((0.5f - minPoint.y * 0.5f) * static_cast<float>(height));
            light->tail.projectedBottom = static_cast<std::int32_t>((0.5f - maxPoint.y * 0.5f) * static_cast<float>(height));
            light->Unk_09(&g_shadowCasterCount, casterCount, 0);
            if (light->lensFlareData) {
                Function153b0e0(light);
            }
            ++casterCount;
        } else {
            light->cullingProcess->portalGraphEntry->ClearVisibility();
            light->Unk_0C();
        }
    }

    sceneNode->firstPersonShadowMask = g_shadowMask;
    g_shadowLightTotal = casterCount;
}
