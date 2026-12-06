// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BSDistantTreeShaderProperty: EXE_RTTI
// BSDistantTreeShaderProperty::GetRenderDepthPass: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderPassCache1558dd0, RenderPass1558dd0, g_PassCache1558dd0, CreatePass, renderDepthPass, a_renderContext: GUESS(low); provisional names and shapes
// 0x1558dd0 BSDistantTreeShaderProperty::GetRenderDepthPass
#include "BSDistantTreeShaderProperty_1558dd0.h"

RenderPass1558dd0* BSDistantTreeShaderProperty::GetRenderDepthPass(void* a_renderContext)
{
    if (!renderDepthPass) {
        renderDepthPass = g_PassCache1558dd0->CreatePass(this, a_renderContext, 0x5C00002F, false, nullptr);
    }
    return renderDepthPass;
}
