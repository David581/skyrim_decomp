// Source exposure: mixed (local binary analysis and community name declarations; sibling symbol-file names).
// Code origin: original body; scoped TLS restoration follows cookbook rule 21.
// Cookbook: 21
// 0x157b200 BSLightingShaderPropertyUShortController::LinkObject
// CI hash: 0x157b200 ?LinkObject@BSLightingShaderPropertyUShortController@@QEAAXAEAVNiStream@@@Z
#include "BSLightingShaderPropertyUShortController_157b200.h"

// Link under the controller allocation category, restoring it during unwind.
void BSLightingShaderPropertyUShortController::LinkObject(NiStream& stream)
{
    AllocationTagScope category(30);
    NiFloatInterpController::LinkObject(stream);
}
