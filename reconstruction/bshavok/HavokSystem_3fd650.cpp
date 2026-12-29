// Source exposure: mixed (image RTTI; Fallout 4 sibling decompilation; community declarations through the included shared headers; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; the part about the working directory, the layouts and the callees come from the pinned image listing. No Havok SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3fd650 HavokSystem::Init
// CI hash: 0x3fd650 ?Init@HavokSystem@@SAXXZ
// Adapted bodies: HavokSystem::Init, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_3_f4.cpp (CC0-1.0)
#include "HavokSystem_3fd650.h"

#include "bscore/AutoMemContext.h"

namespace
{
    // guess: the memory context that Havok's own set-up is booked under
    constexpr std::uint32_t kHavokMemoryContext = 0x2F;
    constexpr std::size_t   kMaxDirectory = 0x104;
}

// Starts Havok and installs the game's error reporter, file system and material callbacks. The reporter
// logs to the game's root folder if the working directory lies below one.
void HavokSystem::Init()
{
    const AutoMemContext context(kHavokMemoryContext);
    InitializeHavok_10952f0();

    HavokError* const error = new HavokError;
    if (g_havokError325a898) {
        g_havokError325a898->RemoveReference_aa2890();
    }
    g_havokError325a898 = error;

    HavokStreambufFactory* const factory = new HavokStreambufFactory;
    if (g_fileSystem325a8a0) {
        g_fileSystem325a8a0->RemoveReference_aa2890();
    }
    g_fileSystem325a8a0 = factory;

    char directory[kMaxDirectory];
    GetCurrentDirectoryA(kMaxDirectory, directory);
    const char* root = strstr(directory, kRootName17f95a8);
    if (!root) {
        root = strstr(directory, kRootName1866e44);
    }
    if (root) {
        error->SetLogDirectory(directory, root - directory);
    }

    g_materialValueCallback3337860 = MaterialValue_322780;
    SetCallback_10542a0(MaterialFlag_3227b0);
    g_materialStringCallback3337868 = MaterialString_3227e0;
    GarbageCollectHavokMemory_104be40();
}
