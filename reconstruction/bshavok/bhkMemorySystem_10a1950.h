// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout and values follow the pinned image listing.
// Adapted bodies: bhkMemorySystem::~bhkMemorySystem and hkThreadMemory::~hkThreadMemory from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dd0000_6_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dd0000_6_o2.cpp:621
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dd0000_6_o2.cpp:598
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2_3.cpp:551 resembles hkThreadMemory::~hkThreadMemory (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// bhkMemorySystem, bhkMemorySystem::~bhkMemorySystem, hkMemorySystem, hkMemoryRouter, hkThreadMemory: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryAllocator, bhkThreadMemorySource: EXE_RTTI
// hkSolverAllocator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function10e11c0, threadMemorySource, solverAllocator, mainThreadMemory, mainRouter, unk08, unk00, unk778: GUESS(low)
// hkThreadMemory::unk008 to hkThreadMemory::unk1B0, hkMemoryRouter::unk00 to hkMemoryRouter::unk48: GUESS(low)
// Temp, Heap, Debug, Solver, UserData: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class hkMemorySystem
{
public:
    virtual ~hkMemorySystem();  // callee at 0xabfa80
};

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();  // callee at 0xaaa700
};

class bhkThreadMemorySource
{
public:
    ~bhkThreadMemorySource();  // callee at 0x10e1a10

    std::uint64_t unk00[27];  // 00
};
static_assert(sizeof(bhkThreadMemorySource) == 0xD8, "bhkThreadMemorySource size");

class hkSolverAllocator
{
public:
    ~hkSolverAllocator();  // callee at 0x10e08b0

    std::uint64_t unk00[141];  // 00
};
static_assert(sizeof(hkSolverAllocator) == 0x468, "hkSolverAllocator size");

class hkThreadMemory : public hkMemoryAllocator
{
public:
    ~hkThreadMemory() override { Function10e11c0(); }

    void Function10e11c0();  // callee at 0x10e11c0

    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
};
static_assert(sizeof(hkThreadMemory) == 0x1B8, "hkThreadMemory size");

class hkMemoryRouter
{
public:
    ~hkMemoryRouter();  // callee at 0xaaa700

    std::uint64_t      unk00;     // 00
    std::uint64_t      unk08;     // 08
    std::uint64_t      unk10;     // 10
    std::uint64_t      unk18;     // 18
    std::uint64_t      unk20;     // 20
    std::uint64_t      unk28;     // 28
    std::uint64_t      unk30;     // 30
    std::uint64_t      unk38;     // 38
    std::uint64_t      unk40;     // 40
    std::uint64_t      unk48;     // 48
    hkMemoryAllocator* Temp;      // 50
    hkMemoryAllocator* Heap;      // 58
    hkMemoryAllocator* Debug;     // 60
    hkMemoryAllocator* Solver;    // 68
    void*              UserData;  // 70
};
static_assert(sizeof(hkMemoryRouter) == 0x78, "hkMemoryRouter size");

class bhkMemorySystem : public hkMemorySystem
{
public:
    bhkMemorySystem();
    ~bhkMemorySystem() override;  // compared: 0x10a1950 (scalar deleting destructor)

    // The one instance is never given back to the heap through this class.
    static void operator delete(void*, std::size_t) {}

    bhkThreadMemorySource threadMemorySource;  // 008
    hkSolverAllocator     solverAllocator;     // 0E0
    hkThreadMemory        mainThreadMemory;    // 548
    hkMemoryRouter        mainRouter;          // 700
    std::uint64_t         unk778;              // 778
};
static_assert(offsetof(bhkMemorySystem, solverAllocator) == 0xE0, "bhkMemorySystem::solverAllocator offset");
static_assert(offsetof(bhkMemorySystem, mainThreadMemory) == 0x548, "bhkMemorySystem::mainThreadMemory offset");
static_assert(offsetof(bhkMemorySystem, mainRouter) == 0x700, "bhkMemorySystem::mainRouter offset");
static_assert(sizeof(bhkMemorySystem) == 0x780, "bhkMemorySystem size");
