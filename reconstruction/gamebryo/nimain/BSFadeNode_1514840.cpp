// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1514840 BSEffectShaderProperty::SetMaterialAlpha
// CI hash: 0x1514840 ?SetMaterialAlpha@BSEffectShaderProperty@@QEAAXM_N@Z
// Adapted bodies: none
#include "BSFadeNode_1514840.h"

// Sets the material alpha of this effect shader when the object is present and alphaOverride
// is non-zero; the alpha and flag are passed on through SetAlphaParams.
// Owner: the CrashLogger name is BSShaderUtil::SetMaterialAlpha, and its first parameter is a
// BSEffectShaderProperty*, so this is a member of BSEffectShaderProperty, not of BSFadeNode.
// The CrashLogger prototype has two parameters; the listing also takes a third (a byte flag).
void BSEffectShaderProperty::SetMaterialAlpha(float a_alpha, bool a_flag)
{
    if (this != nullptr && alphaOverride != 0) {
        MaterialAlphaArgs args;
        args.alpha = a_alpha;
        args.flag = a_flag;
        SetAlphaParams(&args);
    }
}
