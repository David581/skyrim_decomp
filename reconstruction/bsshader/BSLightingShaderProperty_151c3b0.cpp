// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x151c3b0 BSLightingShaderProperty::Function151c3b0
// CI hash: 0x151c3b0 ?Function151c3b0@BSLightingShaderProperty@@QEAA_NXZ
// Adapted bodies: none
#include "BSLightingShaderProperty_151c3b0.h"

// Updates light data and reports whether lights are active or the pass light count changed.
bool BSLightingShaderProperty::Function151c3b0()
{
    const std::uint32_t count = lightData->UpdateLightData(this);
    bool changed;
    if (renderPassHead != nullptr)
    {
        changed = (renderPassHead->lightCount != count);
    }
    else
    {
        changed = false;
    }
    return count != 0 || changed;
}
