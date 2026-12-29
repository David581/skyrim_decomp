// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf44d0 GFxLoaderImpl::CreateMovieImpl
// Adapted bodies: none
#include "GFxLoaderImpl_df44d0.h"

// Loads a movie by its file name, with load states made for this one call.
GFxMovieDef* GFxLoaderImpl::CreateMovieImpl(const char* a_url, std::uint32_t a_flags, std::uint64_t a_arena)
{
    GFxLoadStates* states = new GFxLoadStates(this, nullptr, nullptr);
    if (a_flags & kLoadOnThread) {
        states->loadOnThread = true;
    }
    GFxMovieDef* movie = nullptr;
    if (states->lib) {
        movie = CreateMovieFromLocation(states, GFxFileLocation(a_url), a_flags, nullptr, a_arena);
    }
    states->Release();
    return movie;
}
