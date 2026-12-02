// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1015470 BSGraphics::Renderer::UpdateDepthStencilRenderTarget
// CI hash: 0x1015470 ?UpdateDepthStencilRenderTarget@Renderer@BSGraphics@@QEAAXHAEBUDepthStencilTargetProperties@2@@Z
// Adapted bodies: none
#include "RenderTargetManager_1015470.h"

namespace BSGraphics
{
    // Owner is BSGraphics::Renderer per CrashLogger PDB (differs from file name RenderTargetManager).
    // Stores the 16-byte depth-stencil render target properties at the indexed slot and forwards creation.
    void Renderer::UpdateDepthStencilRenderTarget(std::int32_t a_index, const DepthStencilTargetProperties& a_properties)
    {
        depthStencilProperties[a_index] = a_properties;
        g_rendererTarget.CreateDepthStencilRenderTarget(a_index, g_depthStencilTargetInfo, a_properties);
    }
}
