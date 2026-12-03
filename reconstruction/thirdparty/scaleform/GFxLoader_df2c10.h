// Source exposure: mixed (pinned image listing; CrashLogger and Fallout 4 PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// GFxLoader, CreateMovie: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxLoaderImpl, pImpl, DefLoadFlags: SYMBOLS(fo4-pdb)
// GFxMovieDef, CreateMovieImpl, a_arena, unk00, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieDef;

class GFxLoaderImpl
{
public:
    GFxMovieDef* CreateMovieImpl(const char* a_url, std::uint32_t a_flags, std::uint64_t a_arena);
};

class GFxLoader
{
public:
    GFxMovieDef* CreateMovie(const char* a_url, std::uint32_t a_flags, std::uint64_t a_arena);

    std::uint64_t unk00;         // 00 unknown field named by its offset
    GFxLoaderImpl* pImpl;        // 08
    std::uint64_t unk10;         // 10 unknown field named by its offset
    std::uint32_t DefLoadFlags;  // 18
};
static_assert(offsetof(GFxLoader, pImpl) == 0x08, "GFxLoader::pImpl offset");
static_assert(offsetof(GFxLoader, DefLoadFlags) == 0x18, "GFxLoader::DefLoadFlags offset");
