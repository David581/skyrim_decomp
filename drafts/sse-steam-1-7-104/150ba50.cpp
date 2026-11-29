// Near miss: 98.33% | other
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and community declarations
// 0x150ba50 ShadowSceneNode::ShadowSceneNode(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t)
#include "include/150ba50/ShadowSceneNode_R5D1.h"

// g_defaultLightColor, g_defaultLightPoint, g_focusCentre, g_shadowCascadeCount: GUESS(low); data the constructor reads
extern const NiColor g_defaultLightColor;

extern const NiPoint3 g_defaultLightPoint;

extern const float g_focusCentre;

extern std::uint32_t g_shadowCascadeCount;

// ShadowSceneNode::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
ShadowSceneNode::ShadowSceneNode(std::uint32_t a_addCapacity, std::uint32_t a_removeCapacity, std::uint32_t a_removeQueueCapacity, std::uint32_t a_particleCapacity, std::uint32_t a_attachedCapacity, std::uint32_t a_alwaysRenderCapacity)
    : NiNodeStandIn(0),
      queuedAdd(a_addCapacity),
      queuedRemove(a_removeCapacity),
      lightQueueRemove(a_removeQueueCapacity),
      alwaysRenderObjects(a_alwaysRenderCapacity),
      particleNodes(a_particleCapacity),
      attachedNodes(a_attachedCapacity)
{
    SetName(BSFixedString("ShadowSceneNode"));
    activeLights.Clear(true);
    disableLightUpdate = false;
    eyePosition = g_defaultLightPoint;
    portalGraph = nullptr;
    prevTransformIndex = 0;

    NiLight* light = new NiLight;
    light->ambient = g_defaultLightColor;
    light->diffuse = g_defaultLightColor;
    sunLight = new BSLight;
    sunLight->Unk_02(light);
    cloudLight = nullptr;
    {
        MemoryContextScope scope(0x1D);
        std::uint32_t cascades = g_shadowCascadeCount;
        shadowDirLight = new BSShadowDirectionalLight(cascades);
        shadowDirLight->Unk_02(light);
        shadowCasterLights.Resize(cascades + 8);
    }

    ObjectStateView* state = reinterpret_cast<ObjectStateView*>(static_cast<NiAVObject*>(this));
    state->flags |= 1u << 11;
    state->fade = 1.0f;
    state->flags |= 1u << 13;
    wireframe = false;
    opaqueWireframe = false;
    lightingOffset = g_defaultLightPoint;
    allowLightRemoveQueues = true;
    unk248 = 0;
    unk304 = 3.0f;

    focusFrustum = new FocusFrustum;
    FocusFrustum* frustum = focusFrustum;
    frustum->limitA = 0.0f;
    frustum->limitB = 0.0f;
    FocusFrustum* farLimits = focusFrustum;
    farLimits->limitC = 500000.0f;
    farLimits->limitD = 500000.0f;
    float centre = g_focusCentre;
    focusFrustum->centreA = FocusPoint(centre, centre, 0.5f);
    focusFrustum->centreB = FocusPoint(centre, centre, 0.5f);
    focusFrustum->centreC = FocusPoint(centre, centre, 0.5f);
}
