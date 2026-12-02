// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSScaleformExternalTexture, SetTextureRenderTarget, renderTarget, filePath, BSFixedString, Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// ExternalTextureLoader, ScaleformManager, loader, g_scaleformManager, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSScaleformExternalTexture;

struct BSFixedString {
    const char* data;

    void Copy(const BSFixedString& other);
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

struct ExternalTextureLoader {
    void SetTextureRenderTarget(BSScaleformExternalTexture* texture);
};

struct ScaleformManager {
    std::uint64_t unk00[4];
    ExternalTextureLoader* loader;
};
static_assert(offsetof(ScaleformManager, loader) == 0x20, "ScaleformManager::loader offset");

extern ScaleformManager* g_scaleformManager;

class BSScaleformExternalTexture {
public:
    std::uint64_t unk00;
    std::uint32_t renderTarget;
    std::uint32_t unk0C;
    BSFixedString filePath;

    void SetTextureRenderTarget(const BSFixedString& a_filePath, std::uint32_t a_renderTarget);
};
static_assert(offsetof(BSScaleformExternalTexture, renderTarget) == 0x08, "BSScaleformExternalTexture::renderTarget offset");
static_assert(offsetof(BSScaleformExternalTexture, filePath) == 0x10, "BSScaleformExternalTexture::filePath offset");
static_assert(sizeof(BSScaleformExternalTexture) == 0x18, "BSScaleformExternalTexture size");
