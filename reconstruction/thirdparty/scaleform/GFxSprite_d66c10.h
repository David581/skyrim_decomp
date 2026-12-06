// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, Alloc, Realloc, Free, movieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxASCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite, SetScale9Grid, PropagateScale9GridExists, GRectF, left, top, right, bottom, GAllocInfo, statId, MovieRootd66c10, heap, flags25E0, kScale9GridChanged, scale9Grid, kScale9GridFlag, flags96, grid, hadGrid, hasGrid, block, bytes, info, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, vslot_NN, gap008, gap098, gap0F0, gap000, gap040, g_globalHeap3275ae0: GUESS(low); the scale-nine grid reading follows the flag the d649a0 unit propagates, and the movie root stand-in carries a role and address name
#pragma once

#include <cstddef>
#include <cstdint>

struct GAllocInfo;

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    // Slot 0x0A. The second argument is an allocation record, or null (observed).
    virtual void* Alloc(std::size_t bytes, const GAllocInfo* info);
    virtual void* Realloc(void* block, std::size_t bytes);
    virtual void Free(void* block);
};

extern GMemoryHeap* g_globalHeap3275ae0;

struct GRectF
{
    // 00
    float left;
    // 04
    float top;
    // 08
    float right;
    // 0C
    float bottom;
};
static_assert(0x10 == sizeof(GRectF), "rectangle size");

// The movie that owns the sprite; only the members used here are modelled.
struct MovieRootd66c10
{
    static constexpr std::uint32_t kScale9GridChanged = 0x400;

    std::uint8_t gap000[0x38];
    // 38
    GMemoryHeap* heap;
    std::uint8_t gap040[0x25A0];
    // 25E0
    std::uint32_t flags25E0;
};
static_assert(0x25E0 == offsetof(MovieRootd66c10, flags25E0), "movie flags");

class GFxASCharacter
{
public:
    static constexpr std::uint16_t kScale9GridFlag = 0x1;

    virtual void vslot_00();
    virtual void vslot_01();
    virtual void vslot_02();
    virtual void vslot_03();
    virtual void vslot_04();
    virtual void vslot_05();
    virtual void vslot_06();
    virtual void vslot_07();
    virtual void vslot_08();
    virtual void vslot_09();
    virtual void vslot_0A();
    virtual void vslot_0B();
    virtual void vslot_0C();
    virtual void vslot_0D();
    virtual void vslot_0E();
    virtual void vslot_0F();
    virtual void vslot_10();
    virtual void vslot_11();
    virtual void vslot_12();
    virtual void vslot_13();

    std::uint8_t gap008[0x8E];
    // 96
    std::uint16_t flags96;
    std::uint8_t gap098[0x58];
};
static_assert(0x96 == offsetof(GFxASCharacter, flags96), "character flags");

class GFxSprite : public GFxASCharacter
{
public:
    // Slot 0x14: passes the scale-nine grid flag on to the children (the d649a0 unit).
    virtual void PropagateScale9GridExists();

    // Sets or, with null, removes the sprite's scale-nine grid.
    void SetScale9Grid(const GRectF* grid);

    std::uint8_t gap0F0[0x28];
    // 118
    MovieRootd66c10* movieRoot;
    // 120
    GRectF* scale9Grid;
};
static_assert(0x120 == offsetof(GFxSprite, scale9Grid), "scale-nine grid");
