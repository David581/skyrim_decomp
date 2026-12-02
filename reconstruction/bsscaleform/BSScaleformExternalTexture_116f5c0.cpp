// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x116f5c0 BSScaleformExternalTexture::LoadPNG
// CI hash: 0x116f5c0 ?LoadPNG@BSScaleformExternalTexture@@QEAA_NAEBUBSFixedString@@@Z
// Adapted bodies: none
#include "BSScaleformExternalTexture_116f5c0.h"

// Releases any existing texture, copies the new file path, and delegates PNG loading to the texture loader.
bool BSScaleformExternalTexture::LoadPNG(const BSFixedString& a_path)
{
    ReleaseTexture();
    filePath.Copy(a_path);
    return ScaleformTextureManager::GetSingleton()->loader->LoadPNG(this);
}
