// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling decompilations hold a similar short helper, not used here).
// Code origin: written from the pinned image listing; names as labelled below.
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_009e0000_o2.cpp:7610 resembles CriticalSectionGuard::CriticalSectionGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_009e0000_o2.cpp:7527 resembles CriticalSectionGuard::CriticalSectionGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_a_o2.cpp:576 resembles CriticalSectionGuard::CriticalSectionGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427a0000_f_o2.cpp:66 resembles CriticalSectionGuard::~CriticalSectionGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkThreadMemorySource, bhkThreadMemorySource::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkThreadMemorySource::sub_140E38930: CRASHLOGGER_PDB(59818@2026.10.24)
// CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: names of the Windows interface
// CriticalSectionGuard, CriticalSectionGuard::section, bhkThreadMemorySource::Function10e3660, unk08, unk38, kBlockAlignment, a_section, a_size, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CRITICAL_SECTION
{
    void*         debugInfo;       // 00
    long          lockCount;       // 08
    long          recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CRITICAL_SECTION) == 0x28, "CRITICAL_SECTION size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

// Holds a critical section for the length of a scope.
class CriticalSectionGuard
{
public:
    explicit CriticalSectionGuard(CRITICAL_SECTION* a_section) : section(a_section) { EnterCriticalSection(section); }

    ~CriticalSectionGuard()
    {
        if (section) {
            LeaveCriticalSection(section);
        }
    }

private:
    CRITICAL_SECTION* section;
};

// The heap behind the physics threads.
class bhkThreadMemorySource
{
public:
    // Every block starts and ends on such a boundary.
    static constexpr std::uint64_t kBlockAlignment = 16;

    virtual ~bhkThreadMemorySource();  // 00

    void* Function10e3660(std::uint64_t a_size, void* a_arg);  // callee at 0x10e3660
    void* sub_140E38930(std::uint64_t a_size, void* a_arg);    // compared: 0x10e37d0

    std::uint64_t    unk08;        // 08
    CRITICAL_SECTION lock;         // 10
    std::uint8_t     unk38[0xA0];  // 38
};
static_assert(offsetof(bhkThreadMemorySource, lock) == 0x10, "bhkThreadMemorySource::lock offset");
static_assert(sizeof(bhkThreadMemorySource) == 0xD8, "bhkThreadMemorySource size");
