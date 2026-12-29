// Source exposure: mixed (pinned image listing and community, CrashLogger and public Fallout 4 sibling exposure via GRefCountImplCore.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GPtr, GRefCountNTSImpl, Release, g_globalHeap, Free: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
// FixedTarget, g_fixedTarget1a3fbf0: from Obje9e310.h, labelled there
// Obje9def0, Functione9def0: from Obje9def0.h, labelled there
// ItemPool, Clear, Bucket, buckets, unknown00, unknown10, target, Blocks, pages, lines, indexed, cache, tail: GUESS(low) STANDIN
// PageSet, LineSet, IndexedStorage, Cache, Tail, blocks, primary, secondary, first, last, HeapBlock, data, base: GUESS(low) STANDIN
// unknown48, unknown560, unknown580, unknown5a0, unknown5b9, unknown5d9, unknown621, unknown9c1, ReleasePages, ReleaseLines, ReleaseStorage, ReleaseCache, ReleaseTail: GUESS(low) STANDIN
#pragma once

#include "../../thirdparty/scaleform/GRefCountImplCore.h"
#include "Obje9e310.h"
#include "Obje9def0.h"

class ItemPool
{
public:
    ~ItemPool();

private:
    struct Bucket
    {
        std::uint64_t unknown00;
        const FixedTarget* target;
        std::uint64_t unknown10[3];

        // Restore the shared default when a bucket is destroyed.
        ~Bucket() { target = &g_fixedTarget1a3fbf0; }
    };

    struct PageSet {};
    struct LineSet {};
    struct IndexedStorage {};
    struct Cache {};
    struct Tail {};

    void Clear();  // callee at 0xe9ec10
    static void ReleaseTail(Tail*);  // callee at 0xe9e220
    static void ReleaseCache(Cache*);  // callee at 0xe9e010
    static void ReleaseStorage(IndexedStorage*);  // callee at 0xe2c480
    static void ReleaseLines(LineSet*);  // callee at 0xe25250
    static void ReleasePages(PageSet*);  // callee at 0xe251c0

    std::uint64_t unknown00[4];
    struct Blocks : Obje9def0
    {
        ~Blocks() { Functione9def0(); }
    } blocks;
    struct HeapBlock
    {
        void* data;
        ~HeapBlock() { g_globalHeap->Free(data); }
    } base;
    std::uint64_t unknown48[2];
    Bucket buckets[32];
    GPtr<GRefCountNTSImpl> first;
    std::uint64_t unknown560[3];
    GPtr<GRefCountNTSImpl> last;
    HeapBlock primary;
    std::uint64_t unknown580[2];
    HeapBlock secondary;
    std::uint64_t unknown5a0[3];
    PageSet pages;
    std::uint8_t unknown5b9[0x1f];
    LineSet lines;
    std::uint8_t unknown5d9[0x47];
    IndexedStorage indexed;
    std::uint8_t unknown621[0x39f];
    Cache cache;
    std::uint8_t unknown9c1[0xc7];
    Tail tail;
};
