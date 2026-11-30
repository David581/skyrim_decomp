// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// BSExtraDataList::GetMagicLightData, BSExtraDataList::GetLight, ShadowSceneNode::AddLight: CRASHLOGGER_PDB(59818@2026.10.24)
// LightResult2e7930, gShadowSceneNode: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

struct LightResult2e7930
{
    void* light;  // 00
};

class ShadowSceneNode
{
public:
    void AddLight(void* light);
};

class BSExtraDataList
{
public:
    LightResult2e7930* GetMagicLightData();
    LightResult2e7930* GetLight();
};

extern ShadowSceneNode* gShadowSceneNode;

class TESObjectREFR
{
public:
    std::uint8_t padding000[0x70];
    BSExtraDataList extraList;  // 70

    void Function2e7930(bool flag);
};

