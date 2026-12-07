// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the listing only
// QueuedPromoteReferencesTask: EXE_RTTI
// BSResource::IEntryDB::QIsPrimaryLoadingThread: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedPromoteReferencesTask::Function204160, ReferenceProcessor204160, ReferenceProcessor204160::Process, g_processor219e5b8, g_loadFlag331b50c, unk00, refsA, refsB, field48: GUESS(low)
// BSResource, BSResource::IEntryDB: CRASHLOGGER_PDB(59818@2026.10.24); the scope of the function named above
// PromoteBlock204160, PromoteRefs204160: STANDIN GUESS(low)
#pragma once

#include <cstdint>

namespace BSResource
{
    class IEntryDB
    {
    public:
        static bool QIsPrimaryLoadingThread();
    };
}

struct PromoteRefs204160
{
    std::uint64_t unk00[0x3];
};

struct PromoteBlock204160
{
    std::uint64_t unk00[0x3];
};

class ReferenceProcessor204160
{
public:
    void Process(PromoteRefs204160* a_refs, std::uint64_t a_arg, PromoteBlock204160* a_block);
};

extern ReferenceProcessor204160* g_processor219e5b8;
extern std::uint8_t              g_loadFlag331b50c;

class QueuedPromoteReferencesTask
{
public:
    // Runs the processor with the loading flag cleared when called on the loading thread.
    void Function204160();

    // 00
    std::uint64_t unk00[0x3];
    // 18
    PromoteRefs204160 refsA;
    // 30
    PromoteBlock204160 refsB;
    // 48
    std::uint64_t field48;
};
static_assert(0x50 == sizeof(QueuedPromoteReferencesTask), "layout up to the last member used");
