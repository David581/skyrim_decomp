// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x116f570 BSScaleformExternalTexture::SetTextureRenderTarget
// CI hash: 0x116f570 ?SetTextureRenderTarget@BSScaleformExternalTexture@@QEAAXAEBUBSFixedString@@I@Z
// Adapted bodies: none
#include "BSScaleformExternalTexture_116f570.h"

// Stores the render target index and file path, then forwards to the Scaleform loader.
void BSScaleformExternalTexture::SetTextureRenderTarget(
    const BSFixedString& a_filePath,
    std::uint32_t a_renderTarget) {
    renderTarget = a_renderTarget;
    filePath.Copy(a_filePath);
    g_scaleformManager->loader->SetTextureRenderTarget(this);
}
