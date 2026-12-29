// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// BSPathSmootherPOVSearch: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: from gamebryo/nimain/NiQuatTransform.h, labelled there
// SearchScrapHeap, SearchHeapManager, g_searchHeapManager, g_searchHeapInitState, PathSmootherArray, ReleaseScrapBlock, ClearSearchData, ClearArray, ReleaseBlock, GetThreadScrapHeap, arrays, buffer2E0, buffer2E8: GUESS(low) STANDIN
// PathSmootherEnd, PathSmootherPlacer, BSPathSmootherPOVSearch::start, BSPathSmootherPOVSearch::goal, BSPathSmootherPOVSearch::unk1CC, BSPathSmootherPOVSearch::unk1EC, BSPathSmootherPOVSearch::placer: GUESS(low)
// BSPathSmootherPOVSearch::Function1238b90, BSPathSmootherPOVSearch::Function1238fb0, BSPathSmootherPOVSearch::Function1239d30, BSPathSmootherPOVSearch::Function123a350, BSPathSmootherPOVSearch::Function123a7f0: GUESS(low); named by address, purpose unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiQuatTransform.h"

struct SearchScrapHeap
{
    void ReleaseBlock(void* a_ptr);
};

struct SearchHeapManager
{
    void Initialize(std::uint32_t* a_initState);
    SearchScrapHeap* GetThreadScrapHeap(bool a_create);
};

extern SearchHeapManager g_searchHeapManager;
extern std::uint32_t g_searchHeapInitState;

struct PathSmootherArray
{
    void ClearArray(bool a_freeStorage);

    std::uint8_t unk00[0x20];
};
static_assert(sizeof(PathSmootherArray) == 0x20, "PathSmootherArray size");

// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleaseScrapBlock(void* a_ptr) noexcept
{
    if (g_searchHeapInitState != 2U) {
        g_searchHeapManager.Initialize(&g_searchHeapInitState);
    }
    g_searchHeapManager.GetThreadScrapHeap(false)->ReleaseBlock(a_ptr);
}

struct PathSmootherEnd;
class PathSmootherPlacer;

class BSPathSmootherPOVSearch
{
public:
    void ClearSearchData();
    void Function1238b90();  // compared: 0x1238b90
    void Function1238fb0();  // callee at 0x1238fb0
    void Function1239d30();  // callee at 0x1239d30
    void Function123a350();  // callee at 0x123a350
    void Function123a7f0();  // callee at 0x123a7f0

    std::uint8_t unk00[0x1C0];
    NiPoint3 start;
    std::uint8_t unk1CC[0x14];
    NiPoint3 goal;
    std::uint8_t unk1EC[0x34];
    PathSmootherArray arrays[6];
    PathSmootherEnd* buffer2E0;
    PathSmootherEnd* buffer2E8;
    PathSmootherPlacer* placer;
};
static_assert(offsetof(BSPathSmootherPOVSearch, start) == 0x1C0, "BSPathSmootherPOVSearch::start offset");
static_assert(offsetof(BSPathSmootherPOVSearch, goal) == 0x1E0, "BSPathSmootherPOVSearch::goal offset");
static_assert(offsetof(BSPathSmootherPOVSearch, placer) == 0x2F0, "BSPathSmootherPOVSearch::placer offset");
static_assert(offsetof(BSPathSmootherPOVSearch, arrays) == 0x220, "BSPathSmootherPOVSearch::arrays offset");
static_assert(offsetof(BSPathSmootherPOVSearch, buffer2E0) == 0x2E0, "BSPathSmootherPOVSearch::buffer2E0 offset");
static_assert(offsetof(BSPathSmootherPOVSearch, buffer2E8) == 0x2E8, "BSPathSmootherPOVSearch::buffer2E8 offset");
