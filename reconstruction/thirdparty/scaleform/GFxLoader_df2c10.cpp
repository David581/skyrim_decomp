// Source exposure: mixed (pinned image listing; CrashLogger and Fallout 4 PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xdf2c10 GFxLoader::CreateMovie
// CI hash: 0xdf2c10 ?CreateMovie@GFxLoader@@QEAAPEAVGFxMovieDef@@PEBDI_K@Z
// Adapted bodies: none
#include "GFxLoader_df2c10.h"

// Returns a movie definition for a_url, or null when a_url is null or empty or the loader has no
// implementation. Otherwise forwards a_url to the implementation with the loader's default flags
// ORed with a_flags.
GFxMovieDef* GFxLoader::CreateMovie(const char* a_url, std::uint32_t a_flags, std::uint64_t a_arena)
{
    if (a_url && *a_url) {
        GFxLoaderImpl* impl = pImpl;
        if (impl) {
            return impl->CreateMovieImpl(a_url, a_flags | DefLoadFlags, a_arena);
        }
    }
    return nullptr;
}
