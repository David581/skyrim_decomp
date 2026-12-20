// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryContextImpl: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::ForceCollectGarbage, GFxMovieRoot::memoryContext: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, Function256a0: GUESS(low)
// MemoryContextImpl::refCountCollector: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryContextImpl
{
    std::uint8_t unk00[0x18];
    void* refCountCollector;
};
static_assert(offsetof(MemoryContextImpl, refCountCollector) == 0x18, "refCountCollector sits at 0x18");

void Function256a0(void* a_arg);

class GFxMovieRoot
{
public:
    void ForceCollectGarbage();  // compared: 0xd47e10

    std::uint8_t unk00[0x28];
    MemoryContextImpl* memoryContext;
};
static_assert(offsetof(GFxMovieRoot, memoryContext) == 0x28, "memoryContext sits at 0x28");
