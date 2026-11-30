// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// BSExtraDataList::GetMagicLightData, BSExtraDataList::GetLight, ShadowSceneNode::AddLight: CRASHLOGGER_PDB(59818@2026.10.24)
// LightResult2e7930, gShadowSceneNode: GUESS(low); provisional names and shapes
// 0x2e7930 TESObjectREFR::Function2e7930
// CI hash: 0x2e7930 ?Function2e7930@TESObjectREFR@@QEAAX_N@Z
#include "TESObjectREFR_2e7930.h"

void TESObjectREFR::Function2e7930(bool flag)
{
    LightResult2e7930* result = flag ? extraList.GetMagicLightData()
                                     : extraList.GetLight();
    if (!result) {
        return;
    }
    void* light = result->light;
    if (!light) {
        return;
    }
    gShadowSceneNode->AddLight(light);
}

