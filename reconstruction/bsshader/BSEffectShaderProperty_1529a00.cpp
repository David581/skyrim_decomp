// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1529a00 BSEffectShaderProperty::ctor
// Adapted bodies: none
#include "BSEffectShaderProperty_1529a00.h"

// Links the default effect material and turns depth testing and writing on.
BSEffectShaderProperty::BSEffectShaderProperty() :
    emittanceColor(nullptr)
{
    LinkMaterial(defaultEffectMaterial, false);
    SetFlag(ShaderFlagBit::kZBufferTest, true);
    SetFlag(ShaderFlagBit::kZBufferWrite, true);
}
