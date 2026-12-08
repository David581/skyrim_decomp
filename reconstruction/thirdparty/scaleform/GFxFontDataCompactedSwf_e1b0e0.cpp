// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xe1b0e0 GFxFontDataCompactedSwf::GetKerningAdjustment
// CI hash: 0xe1b0e0 ?GetKerningAdjustment@GFxFontDataCompactedSwf@@QEAAMXZ
// Adapted bodies: none
#include "GFxFontDataCompactedSwf_e1b0e0.h"

// Owner is GFxFontDataCompactedSwf from the CrashLogger name; the listing shows only this object's subobject at 0x48 and field at 0x8c.
// Returns the float from the helper on the subobject at 0x48, multiplied by 1024 and divided by the unsigned 32-bit field at 0x8c.
float GFxFontDataCompactedSwf::GetKerningAdjustment()
{
    float value = unk48.GetValue();
    return (value * 1024.0f) / static_cast<float>(unk8C);
}
