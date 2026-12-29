// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLoaderImpl, GFxLoaderImpl::CreateMovieImpl, GFxMovieDef: from GFxLoader_df2c10.h, labelled there
// GFxLoadStates, lib, loadOnThread: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view, because the full class of GFxLoadProcess_df6fd0.h comes with another GString and another GRefCountImpl
// GFxFileLocation, kind, fileName, parentPath, CreateMovieFromLocation, a_impl, a_stateBag, a_bindStates, a_states, a_location, a_flags, a_unk3, a_arena, kLoadOnThread: GUESS(low) STANDIN; the layout of PathLocationdf2c40 in GFxLoader_df2c40.h, which has no constructor and a string subclass of its own
// GFxStateBag, GFxMovieDefBindStates: from GFxLoadProcess_df6fd0.h, labelled there; only named here
// GString, GRefCountImpl: from GString_cff530.h and the header that it includes, labelled there
#pragma once

#include "GFxLoader_df2c10.h"
#include "GString_cff530.h"

class GFxMovieDefBindStates;
class GFxStateBag;

// The states that are picked up once when a load starts and then used by all its tasks.
class GFxLoadStates : public GRefCountImpl
{
public:
    GFxLoadStates(GFxLoaderImpl* a_impl, GFxStateBag* a_stateBag, GFxMovieDefBindStates* a_bindStates);  // callee at 0xdf71d0

    std::uint64_t unk10[10];     // 10
    void*         lib;           // 60
    std::uint64_t unk68[2];      // 68
    bool          loadOnThread;  // 78
    std::uint64_t unk80[3];      // 80
};
static_assert(offsetof(GFxLoadStates, lib) == 0x60, "GFxLoadStates::lib offset");
static_assert(offsetof(GFxLoadStates, loadOnThread) == 0x78, "GFxLoadStates::loadOnThread offset");
static_assert(sizeof(GFxLoadStates) == 0x98, "GFxLoadStates size");

// A file name, and the folder that it is relative to.
struct GFxFileLocation
{
    // A name on its own.
    explicit GFxFileLocation(const char* a_name) : kind(0), fileName(a_name) {}

    std::int32_t kind;        // 00
    GString      fileName;    // 08
    GString      parentPath;  // 10
};
static_assert(sizeof(GFxFileLocation) == 0x18, "GFxFileLocation size");

// The bit of the flags that asks for a load on a thread of its own.
constexpr std::uint32_t kLoadOnThread = 0x40;

// Finds or loads the movie at a location.
GFxMovieDef* CreateMovieFromLocation(GFxLoadStates* a_states, const GFxFileLocation& a_location, std::uint32_t a_flags, void* a_unk3,
    std::uint64_t a_arena);  // callee at 0xdf4840
