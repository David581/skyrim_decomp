// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScaleformImageLoader, GFxImageLoader, GFxState, GRefCountImplCore: EXE_RTTI
// BSScaleformImageLoader::textures, GFxState::stateType: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap, gGlobalHeap, refCount, TextureTable, TextureTable::unk00, TextureTable::entries, TextureEntries, TextureEntries::unk00: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B: GUESS(low)
// GFxState::StateType, GFxState::kNone, GFxState::kImageLoader: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only two of the enumerators
// GFxState::GFxState, a_st: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TextureEntries::capacity, TextureEntries::freeCount, TextureEntries::good, TextureEntries::sentinel, TextureEntries::entries, TextureEntries::unk18, gEmptyHashSentinel: GUESS(low); laid out like a scatter table; unk18 is not used here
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
    // Starts the reference count at one.
    GRefCountImplCore() : refCount(1) {}
    virtual ~GRefCountImplCore();

    static void operator delete(void* a_block)
    {
        gGlobalHeap->Free(a_block);
    }

    // 08
    // volatile: NG declares GRefCountImplCore::_refCount volatile
    volatile std::int32_t refCount;
};

class GFxState : public GRefCountImplCore
{
public:
    enum StateType : std::uint32_t
    {
        kNone = 0,
        kImageLoader = 5
    };

    // Stores the state type.
    explicit GFxState(StateType a_st = kNone) : stateType(a_st) {}
    ~GFxState() override {}

    // 10
    std::uint32_t stateType;
};

class GFxImageLoader : public GFxState
{
public:
    // Constructs the state as an image loader state.
    GFxImageLoader() : GFxState(kImageLoader) {}
    ~GFxImageLoader() override {}
};
static_assert(sizeof(GFxImageLoader) == 0x18, "image loader base ends at 0x18");

extern const std::uint32_t gEmptyHashSentinel;

// The hash table part of the texture map; it frees its entries in its own destructor.
struct TextureEntries
{
    // Starts the table empty, pointing at the shared empty sentinel.
    TextureEntries() : capacity(0), freeCount(0), good(0), sentinel(&gEmptyHashSentinel), entries(nullptr) {}
    ~TextureEntries();

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t good;       // 0C
    const void*   sentinel;   // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20
};
static_assert(sizeof(TextureEntries) == 0x28, "entry part of the table is 0x28 bytes");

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
