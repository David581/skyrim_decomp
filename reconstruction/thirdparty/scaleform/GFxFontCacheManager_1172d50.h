// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxFontCacheManager: GUESS(low)
// BSScaleformImageLoader, GFxImageLoader, textures: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore: CRASHLOGGER_PDB(59818@2026.10.24)
// TextureTable: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class GFxFontCacheManager {};

class GRefCountImplCore {
public:
    virtual ~GRefCountImplCore();

    std::uint64_t unk08;
};

class GFxImageLoader : public GRefCountImplCore {
public:
    ~GFxImageLoader() override {}

    std::uint64_t unk10;
};

struct TextureTable {
    ~TextureTable() noexcept;

    std::uint64_t unk00[5];
};

class BSScaleformImageLoader : public GFxImageLoader {
public:
    ~BSScaleformImageLoader() override;

    std::uint64_t unk18;
    TextureTable textures;
};

static_assert(offsetof(BSScaleformImageLoader, textures) == 0x20,
    "BSScaleformImageLoader::textures offset must match");
static_assert(sizeof(BSScaleformImageLoader) == 0x48,
    "BSScaleformImageLoader size must match");
