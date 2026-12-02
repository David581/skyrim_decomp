// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSScaleformExternalTexture, LoadPNG, ReleaseTexture, filePath, BSFixedString, Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// ScaleformTextureLoader, ScaleformPtr, ScaleformTextureManager, loader, g_scaleformTextureManager, GetSingleton: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    void Copy(const BSFixedString& a_rhs);

    const char* data;
};

class BSScaleformExternalTexture
{
public:
    void ReleaseTexture();
    bool LoadPNG(const BSFixedString& a_path);

    std::uint64_t unk00;
    std::uint64_t unk08;
    BSFixedString filePath;
};
static_assert(offsetof(BSScaleformExternalTexture, filePath) == 0x10,
              "BSScaleformExternalTexture::filePath offset");

struct ScaleformTextureLoader
{
    bool LoadPNG(BSScaleformExternalTexture* a_texture);
};

template <class T>
struct ScaleformPtr
{
    T* operator->() const
    {
        return ptr;
    }

    T* ptr;
};

struct ScaleformTextureManager
{
    static ScaleformTextureManager* GetSingleton()
    {
        return g_scaleformTextureManager;
    }

    std::uint64_t                        unk00;
    std::uint64_t                        unk08;
    std::uint64_t                        unk10;
    std::uint64_t                        unk18;
    ScaleformPtr<ScaleformTextureLoader> loader;

    static ScaleformTextureManager* g_scaleformTextureManager;
};
static_assert(offsetof(ScaleformTextureManager, loader) == 0x20,
              "ScaleformTextureManager::loader offset");
