// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout and values follow the pinned image listing.
// Adapted bodies: bhkMemorySystem::mainInit from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dd0000_6_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dd0000_6_o2.cpp:691
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:2399 resembles hkFlags::get (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// bhkMemorySystem, bhkMemorySystem::mainInit, hkMemorySystem, hkMemoryRouter, UserData, VirtualAlloc: CRASHLOGGER_PDB(59818@2026.10.24)
// hkFlags, FlagBits, FLAG_PERSISTENT, FLAG_TEMPORARY, get, FrameInfo, m_solverBufferSize, mainQuit, threadInit, hkSolverAllocator, setBuffer, m_bufferSize, m_freeBytes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// threadMemorySource, solverAllocator, mainThreadMemory, mainRouter, frameInfo, storage, unk00, unk0C, unk14, unk18, unk77C, g_mainThreadName1a8ae88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* a_address, std::size_t a_size, unsigned long a_type,
    unsigned long a_protect);

// The name the main thread is registered under.
extern const char g_mainThreadName1a8ae88[];

// A set of flag bits kept in a plain number.
template <class Bits, class Storage>
struct hkFlags
{
    // Returns the bits that are set among the given ones.
    Storage get(Storage a_mask) const { return storage & a_mask; }

    Storage storage;  // 00
};

struct hkMemoryRouter
{
    std::uint64_t unk00[14];  // 00
    void*         UserData;   // 70
};
static_assert(offsetof(hkMemoryRouter, UserData) == 0x70, "hkMemoryRouter::UserData offset");
static_assert(sizeof(hkMemoryRouter) == 0x78, "hkMemoryRouter size");

class hkSolverAllocator
{
public:
    void setBuffer(void* a_buffer, std::int32_t a_size);  // callee at 0x10e0820

    void*         unk00;          // 00
    std::int32_t  m_bufferSize;   // 08
    std::uint32_t unk0C;          // 0C
    std::int32_t  m_freeBytes;    // 10
    std::uint32_t unk14;          // 14
    std::uint64_t unk18[0x8A];    // 18
};
static_assert(offsetof(hkSolverAllocator, m_freeBytes) == 0x10, "hkSolverAllocator::m_freeBytes offset");
static_assert(sizeof(hkSolverAllocator) == 0x468, "hkSolverAllocator size");

class hkMemorySystem
{
public:
    enum FlagBits
    {
        FLAG_PERSISTENT = 1,
        FLAG_TEMPORARY = 2
    };

    struct FrameInfo
    {
        std::int32_t m_solverBufferSize;  // 00
    };

    virtual ~hkMemorySystem();                                                                                   // 00
    virtual hkMemoryRouter* mainInit(const FrameInfo& a_info, hkFlags<FlagBits, std::int32_t> a_flags) = 0;        // 01
    virtual void mainQuit(hkFlags<FlagBits, std::int32_t> a_flags) = 0;                                          // 02
    virtual void threadInit(hkMemoryRouter& a_router, const char* a_name, hkFlags<FlagBits, std::int32_t> a_flags) = 0;  // 03
};

class bhkMemorySystem : public hkMemorySystem
{
public:
    hkMemoryRouter* mainInit(const FrameInfo& a_info, hkFlags<FlagBits, std::int32_t> a_flags) override;  // 01, compared: 0x10a1600

    std::uint8_t      threadMemorySource[0xD8];  // 008
    hkSolverAllocator solverAllocator;           // 0E0
    std::uint8_t      mainThreadMemory[0x1B8];   // 548
    hkMemoryRouter    mainRouter;                // 700
    FrameInfo         frameInfo;                 // 778
    std::uint32_t     unk77C;                    // 77C
};
static_assert(offsetof(bhkMemorySystem, solverAllocator) == 0xE0, "bhkMemorySystem::solverAllocator offset");
static_assert(offsetof(bhkMemorySystem, mainThreadMemory) == 0x548, "bhkMemorySystem::mainThreadMemory offset");
static_assert(offsetof(bhkMemorySystem, mainRouter) == 0x700, "bhkMemorySystem::mainRouter offset");
static_assert(offsetof(bhkMemorySystem, frameInfo) == 0x778, "bhkMemorySystem::frameInfo offset");
static_assert(sizeof(bhkMemorySystem) == 0x780, "bhkMemorySystem size");
