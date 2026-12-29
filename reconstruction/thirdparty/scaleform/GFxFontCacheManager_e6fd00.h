// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources f3_decomp and f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the heap follows the merged thirdparty/scaleform/GFxMovieDefImpl_d7eca0.h and the cache the merged thirdparty/scaleform/GFxFontCache_e6d9b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxFontCacheManager, GFxFontCacheManager::CreateCache, GlyphTextureParams, a_params, a_debugHeap: from thirdparty/scaleform/GFxFontCacheManager_e6d820.h, GMatrix2D from thirdparty/scaleform/GMatrix2D.h, labelled there
// GMemoryHeap, GMemoryHeap::~GMemoryHeap, GMemoryHeap::HeapDesc, GMemoryHeap::HeapDesc::HeapDesc: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the only merged header with ReleaseOnFree, GFxMovieDefImpl_d7eca0.h, brings another GRefCountImplCore than the font cache manager
// GMemoryHeap::HeapFlags, kNone, kUserDebug, CreateArena, DestroyArena, ArenaIsEmpty, CreateHeap, SetLimitHandler, SetLimit, AddRef, Release, Alloc, ReleaseOnFree, a_name, a_desc, a_size, a_align, a_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, minAlign, granularity, reserve, threshold, limit, heapID, arena, a_flags, a_minAlign, a_granularity, a_reserve, a_threshold, a_limit, a_heapID, a_arena: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); HeapDesc and its constructor
// GHeapID, kReserved, kFontCache: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a type of its own there
// GFxFontCache, GFxFontCache::GFxFontCache: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged thirdparty/scaleform/GFxFontCache_e6d9b0.h brings a GMemoryHeap without the parameters of CreateHeap and Alloc
// CacheMatrix, slantAngle, slantMatrix: STANDIN GUESS(low); as in thirdparty/scaleform/GFxFontCache_e6d9b0.h, where SetShear works out both tangents before it stores
// GlyphCachee9e080, textureWidth, textureHeight, textureCount, maxSlotHeight, slotPadding: STANDIN GUESS(low); as in thirdparty/scaleform/GFxFontCache_e6d9b0.h, which has no members of it by name; these are the ones that the function at 0xe9f1e0 fills from the layout
// Calleee9f1e0: GUESS(low); as in unmapped/support/Obje6fcc0.h, here with the type of the member that it gets
// SetShear, SetSlantAngle, SetUnk04CAndUnk050, a_value, a_angle, a_angleX, a_angleY, operator new, a_heap, g_globalHeap3275ae0, g_heapName1a3fd90, unk000, unk04C, unk050, unk054, unk04, unkC20, unk090, unkE88, unkE90, unkE94, unkEB0, unk01C, unk020, texelWidth, texelHeight: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:42048 resembles operator new (operatornew in the origin check) (the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14207d3d0.cpp:26 resembles operator new (operatornew in the origin check) (the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "GFxFontCacheManager_e6d820.h"
#include "GMatrix2D.h"

// Tells what a heap is for.
enum class GHeapID : std::uint64_t
{
    kReserved = 0,
    kFontCache = 6
};

// Partial view: the slots up to the last one that is called here.
class GMemoryHeap
{
public:
    enum HeapFlags : std::uint32_t
    {
        kNone = 0,
        kUserDebug = 1 << 12
    };

    // The settings of a new heap.
    struct HeapDesc
    {
        // The settings that are not given get the usual values.
        explicit HeapDesc(std::uint32_t a_flags = kNone, std::uint64_t a_minAlign = 16, std::uint64_t a_granularity = 8 * 1024,
            std::uint64_t a_reserve = 8 * 1024, std::uint64_t a_threshold = static_cast<std::uint64_t>(-1), std::uint64_t a_limit = 0,
            GHeapID a_heapID = GHeapID::kReserved, std::uint64_t a_arena = 0)
        {
            flags = a_flags;
            minAlign = a_minAlign;
            granularity = a_granularity;
            reserve = a_reserve;
            threshold = a_threshold;
            limit = a_limit;
            heapID = a_heapID;
            arena = a_arena;
        }

        std::uint32_t flags;        // 00
        std::uint32_t unk04;        // 04
        std::uint64_t minAlign;     // 08
        std::uint64_t granularity;  // 10
        std::uint64_t reserve;      // 18
        std::uint64_t threshold;    // 20
        std::uint64_t limit;        // 28
        GHeapID       heapID;       // 30
        std::uint64_t arena;        // 38
    };
    static_assert(sizeof(HeapDesc) == 0x40, "HeapDesc size");

    virtual ~GMemoryHeap();                                                           // 00
    virtual void         CreateArena() = 0;                                           // 01
    virtual void         DestroyArena() = 0;                                          // 02
    virtual void         ArenaIsEmpty() = 0;                                          // 03
    virtual GMemoryHeap* CreateHeap(const char* a_name, const HeapDesc& a_desc) = 0;  // 04
    virtual void         SetLimitHandler() = 0;                                       // 05
    virtual void         SetLimit() = 0;                                              // 06
    virtual void         AddRef() = 0;                                                // 07
    virtual void         Release() = 0;                                               // 08
    // Overloads get their slots in reverse order: the one with two parameters is slot 0A.
    virtual void*        Alloc(std::uint64_t a_size, std::uint64_t a_align) = 0;      // 0A
    virtual void*        Alloc(std::uint64_t a_size) = 0;                             // 09

    void ReleaseOnFree(void* a_ptr);  // callee at 0xcf9000
};
extern GMemoryHeap* g_globalHeap3275ae0;  // external: 0x3275ae0

extern const char g_heapName1a3fd90[];  // external: 0x1a3fd90, the name of the cache's heap

// Takes a block from the given heap, without a wish for its alignment.
inline void* operator new(std::size_t a_size, GMemoryHeap* a_heap)
{
    return a_heap->Alloc(a_size, 0);
}

// Presumably keeps the glyph images.
class GlyphCachee9e080
{
public:
    std::uint32_t textureWidth;    // 000, a power of two
    std::uint32_t textureHeight;   // 004, a power of two
    std::uint32_t textureCount;    // 008
    std::uint32_t maxSlotHeight;   // 00C
    std::uint32_t slotPadding;     // 010
    float         texelWidth;      // 014, one divided by textureWidth
    float         texelHeight;     // 018, one divided by textureHeight
    std::uint32_t unk01C;          // 01C
    std::uint64_t unk020[0x16E];   // 020
};
static_assert(sizeof(GlyphCachee9e080) == 0xB90, "GlyphCachee9e080 size");

// Presumably sets up the textures of the glyph images from the seven numbers of a texture layout.
void Calleee9f1e0(GlyphCachee9e080*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0xe9f1e0

// A matrix that can be turned into a slant.
class CacheMatrix : public GMatrix2D
{
public:
    // Turns the matrix into a slant by the two angles.
    void SetShear(float a_angleX, float a_angleY)
    {
        data[0][0] = 1.0f;
        data[0][1] = tanf(a_angleX);
        data[0][2] = 0.0f;
        data[1][0] = tanf(a_angleY);
        data[1][1] = 1.0f;
        data[1][2] = 0.0f;
    }
};

// The cached fonts and glyphs.
class GFxFontCache
{
public:
    explicit GFxFontCache(GMemoryHeap* a_heap);  // callee at 0xe6d9b0

    // Keeps the angle and the slant that belongs to it.
    void SetSlantAngle(float a_angle)
    {
        slantAngle = a_angle;
        slantMatrix.SetShear(-a_angle, 0.0f);
    }

    // Gives two members the same value; what they do is not known.
    void SetUnk04CAndUnk050(std::uint32_t a_value)
    {
        unk050 = a_value;
        unk04C = a_value;
    }

    std::uint32_t    unk000[19];   // 000
    std::uint32_t    unk04C;       // 04C
    std::uint32_t    unk050;       // 050
    std::uint32_t    unk054[15];   // 054
    GlyphCachee9e080 unk090;       // 090
    std::uint64_t    unkC20[77];   // C20
    std::uint32_t    unkE88;       // E88
    float            slantAngle;   // E8C
    float            unkE90;       // E90
    float            unkE94;       // E94
    CacheMatrix      slantMatrix;  // E98
    std::uint64_t    unkEB0[5];    // EB0
};
static_assert(offsetof(GFxFontCache, unk04C) == 0x4C, "unk04C offset");
static_assert(offsetof(GFxFontCache, unk090) == 0x90, "unk090 offset");
static_assert(offsetof(GFxFontCache, unkE88) == 0xE88, "unkE88 offset");
static_assert(offsetof(GFxFontCache, slantMatrix) == 0xE98, "slantMatrix offset");
static_assert(sizeof(GFxFontCache) == 0xED8, "GFxFontCache size");
