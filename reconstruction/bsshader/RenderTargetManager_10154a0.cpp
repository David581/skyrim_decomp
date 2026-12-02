// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x10154a0 BSGraphics::Renderer::UpdateCubeMapRenderTarget
// CI hash: 0x10154a0 ?UpdateCubeMapRenderTarget@Renderer@BSGraphics@@QEAAXHAEBUCubeMapRenderTargetProperties@2@@Z
// Adapted bodies: none
#include "RenderTargetManager_10154a0.h"

namespace BSGraphics
{
    // Owner is BSGraphics::Renderer per CrashLogger PDB (differs from file name RenderTargetManager).
    // Stores the 12-byte cube-map render target properties at the indexed slot and forwards creation.
    void Renderer::UpdateCubeMapRenderTarget(std::int32_t a_index, const CubeMapRenderTargetProperties& a_properties)
    {
        cubeMapProperties[a_index] = a_properties;
        g_rendererTarget.CreateCubeMapRenderTarget(a_index, g_cubeMapTargetInfo, a_properties);
    }
}
