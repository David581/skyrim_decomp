// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BSDistantTreeShaderProperty: EXE_RTTI
// BSDistantTreeShaderProperty::GetRenderDepthPass: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderPassCache1558dd0, RenderPass1558dd0, g_PassCache1558dd0, CreatePass, renderDepthPass, a_renderContext: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class BSDistantTreeShaderProperty;
struct RenderPass1558dd0;

class RenderPassCache1558dd0
{
public:
    RenderPass1558dd0* CreatePass(BSDistantTreeShaderProperty* a_property, void* a_renderContext, std::uint32_t a_technique, bool a_flag, void* a_extra);
};

extern RenderPassCache1558dd0* g_PassCache1558dd0;

class BSDistantTreeShaderProperty
{
public:
    RenderPass1558dd0* GetRenderDepthPass(void* a_renderContext);

    std::uint8_t       unk00[0x98];      // 00
    RenderPass1558dd0* renderDepthPass;  // 98
};
