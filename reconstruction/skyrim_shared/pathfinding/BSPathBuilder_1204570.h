// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPathBuilder, BSPathBuilder::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// IPathBuilderBase, PathBuilderInputA, PathBuilderInputB, PathBuilderPtrA, PathBuilderPtrB,
// MemoryManagerSingleton, g_memoryManager, g_memoryManagerInitState, scrapHeap, flag20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct PathBuilderInputA
{
    std::uint8_t unknown00[0x08];
    long refCount;  // 08
};
static_assert(offsetof(PathBuilderInputA, refCount) == 0x08, "PathBuilderInputA::refCount offset");

struct PathBuilderInputB
{
    long refCount;  // 00
};
static_assert(offsetof(PathBuilderInputB, refCount) == 0x00, "PathBuilderInputB::refCount offset");

struct PathBuilderPtrA
{
    PathBuilderInputA* ptr;

    PathBuilderPtrA(const PathBuilderPtrA& a_rhs)
    {
        ptr = a_rhs.ptr;
        if (a_rhs.ptr != nullptr) {
            // Atomically increment intrusive reference count for first shared input.
            _InterlockedIncrement(&a_rhs.ptr->refCount);
        }
    }

    ~PathBuilderPtrA();  // external: 0x461720
};

struct PathBuilderPtrB
{
    PathBuilderInputB* ptr;

    PathBuilderPtrB(const PathBuilderPtrB& a_rhs)
    {
        ptr = a_rhs.ptr;
        if (a_rhs.ptr != nullptr) {
            // Atomically increment intrusive reference count for second shared input.
            _InterlockedIncrement(&a_rhs.ptr->refCount);
        }
    }

    ~PathBuilderPtrB();  // external: 0x47c800
};

struct MemoryManagerSingleton
{
    void InitializeSingleton(std::uint32_t* a_initState);  // external: 0xcde810
    void* GetScrapHeap(std::uint32_t a_size);              // external: 0xcdd7e0
};

extern MemoryManagerSingleton g_memoryManager;     // external: 0x369a810
extern std::uint32_t g_memoryManagerInitState;     // external: 0x369ac98

class IPathBuilderBase
{
public:
    IPathBuilderBase() = default;
    virtual ~IPathBuilderBase();  // external: 0x1204410
};

class BSPathBuilder : public IPathBuilderBase
{
public:
    BSPathBuilder(const PathBuilderPtrA& a_inputA, const PathBuilderPtrB& a_inputB);  // compared: 0x1204570
    virtual ~BSPathBuilder() override;

    PathBuilderPtrA inputA;  // 08
    PathBuilderPtrB inputB;  // 10
    void* scrapHeap;         // 18
    bool flag20;             // 20
};
static_assert(offsetof(BSPathBuilder, inputA) == 0x08, "BSPathBuilder::inputA offset");
static_assert(offsetof(BSPathBuilder, inputB) == 0x10, "BSPathBuilder::inputB offset");
static_assert(offsetof(BSPathBuilder, scrapHeap) == 0x18, "BSPathBuilder::scrapHeap offset");
static_assert(offsetof(BSPathBuilder, flag20) == 0x20, "BSPathBuilder::flag20 offset");
