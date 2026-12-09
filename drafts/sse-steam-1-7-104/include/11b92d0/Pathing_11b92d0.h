// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSPathBuilder, BSPathBuilder::UpdatePath: CRASHLOGGER_PDB(59818@2026.10.24)
// Pathing, Pathing::RunPathBuilder, kPathingMemoryContext, pathFlags, pathTarget, unused*, unk*: GUESS(low)
#pragma once

#include <cstdint>

#include "../../../../reconstruction/bscore/AutoMemContext.h"

class BSPathBuilder
{
public:
    BSPathBuilder();
    ~BSPathBuilder();

    std::uint32_t UpdatePath(std::uint32_t pathFlags, void* pathTarget);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
};
static_assert(sizeof(BSPathBuilder) == 0x28, "size of the path builder in the CrashLogger layout");

class Pathing
{
public:
    // The memory context that charges allocations to path finding.
    static constexpr std::uint32_t kPathingMemoryContext = 0x4E;

    // Runs one throwaway path builder over the request and reports its result.
    static std::uint32_t RunPathBuilder(void* unused0, void* unused1, void* unused2, std::uint32_t pathFlags, void* pathTarget);
};
