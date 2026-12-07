// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScaleformImageLoader, GFxImageLoader, GFxState, GRefCountImplCore: EXE_RTTI
// BSScaleformImageLoader::textures, GFxState::stateType: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap, gGlobalHeap, refCount, TextureTable, TextureTable::unk00, TextureTable::entries, TextureEntries, TextureEntries::unk00: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* a_block, std::size_t a_blockSize) noexcept;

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
    virtual void Slot0A();
    virtual void Slot0B();
    // slot 0x0C
    virtual void Free(void* a_block);
};

extern GMemoryHeap* gGlobalHeap;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    static void operator delete(void* a_block)
    {
        gGlobalHeap->Free(a_block);
    }

    // 08
    std::int32_t refCount;
};

class GFxState : public GRefCountImplCore
{
public:
    ~GFxState() override {}

    // 10
    std::uint32_t stateType;
};

class GFxImageLoader : public GFxState
{
public:
    GFxImageLoader();
    ~GFxImageLoader() override {}
};
static_assert(sizeof(GFxImageLoader) == 0x18, "image loader base ends at 0x18");

// The hash table part of the texture map; it frees its entries in its own destructor.
struct TextureEntries
{
    ~TextureEntries();

    std::uint8_t unk00[0x28];
};

struct TextureTable
{
    std::uint64_t  unk00;
    // offset 0x08 in the table
    TextureEntries entries;
};

class BSScaleformImageLoader : public GFxImageLoader
{
public:
    BSScaleformImageLoader();
    ~BSScaleformImageLoader() override {}

    // offset 0x18
    TextureTable textures;
};
static_assert(sizeof(BSScaleformImageLoader) == 0x48, "size the sized delete is given");
