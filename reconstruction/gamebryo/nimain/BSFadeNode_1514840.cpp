// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1514840 BSShaderUtil::SetMaterialAlpha
// CI hash: 0x1514840 ?SetMaterialAlpha@BSShaderUtil@@SAXPEAVBSEffectShaderProperty@@M_N@Z
// Adapted bodies: none
#include "BSFadeNode_1514840.h"

// Passes the alpha and the flag to the property's SetAlphaParams when a property is given and its
// alphaOverride field is non-zero. The flag is a third argument the CrashLogger prototype does not list.
void BSShaderUtil::SetMaterialAlpha(BSEffectShaderProperty* a_property, float a_alpha, bool a_flag)
{
    if (a_property != nullptr && a_property->alphaOverride != 0) {
        MaterialAlphaArgs args;
        args.alpha = a_alpha;
        args.flag = a_flag;
        a_property->SetAlphaParams(&args);
    }
}