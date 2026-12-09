// Near miss: 97.8% | other
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// 0x152cde0 BSWaterShaderProperty::Function152cde0
// Adapted bodies: none
#include "include/152cde0/BSWaterShaderProperty_152cde0.h"

WaterResource152cde0* BSWaterShaderProperty::Function152cde0()
{
    if (!(flags88 & 0x2) && !resource50.handle) {
        InitWaterResource152cde0(&resource50, 0, 0, 0, 0, false, nullptr, nullptr, nullptr, nullptr);
    }
    return &resource50;
}
