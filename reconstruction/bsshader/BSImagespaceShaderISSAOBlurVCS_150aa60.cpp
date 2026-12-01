// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x150aa60 BSImagespaceShaderISSAOBlurVCS::Function150aa60
// Adapted bodies: none
#include "BSImagespaceShaderISSAOBlurVCS_150aa60.h"

// Returns a 48-byte descriptor populated with four static data pointers and two null pointers.
ShaderDesc BSImagespaceShaderISSAOBlurVCS::Function150aa60()
{
    ShaderDesc out;
    out.field00 = kShaderData0;
    out.field08 = kShaderData1;
    out.field10 = kShaderData2;
    out.field18 = kShaderData3;
    out.field20 = nullptr;
    out.field28 = nullptr;
    return out;
}
