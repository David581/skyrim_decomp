// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout and values follow the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bhkMemorySystem::mainInit from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dd0000_6_o2.cpp (CC0-1.0).
// 0x10a1600 bhkMemorySystem::mainInit
// CI hash: 0x10a1600 ?mainInit@bhkMemorySystem@@UEAAPEAUhkMemoryRouter@@AEBUFrameInfo@hkMemorySystem@@U?$hkFlags@W4FlagBits@hkMemorySystem@@H@@@Z
#include "bhkMemorySystem_10a1600.h"

namespace
{
    constexpr unsigned long kCommit = 0x1000;
    constexpr unsigned long kReserve = 0x2000;
    constexpr unsigned long kReadWrite = 4;
}

// Gives the solver its buffer, in whole megabytes, when it has none in use, and sets up the main thread.
hkMemoryRouter* bhkMemorySystem::mainInit(const FrameInfo& a_info, hkFlags<FlagBits, std::int32_t> a_flags)
{
    std::int32_t size = a_info.m_solverBufferSize;
    frameInfo.m_solverBufferSize = size;
    if (a_flags.get(FLAG_TEMPORARY)) {
        size = (size + 0xFFFFF) & 0xFFF00000;
        if (size != 0) {
            hkSolverAllocator* solver = &solverAllocator;
            if (solver->m_freeBytes - solver->m_bufferSize == 0) {
                void* buffer = VirtualAlloc(nullptr, size, kReserve, kReadWrite);
                VirtualAlloc(buffer, size, kCommit, kReadWrite);
                solver->setBuffer(buffer, size);
            }
        }
    }
    mainRouter.UserData = mainThreadMemory;
    threadInit(mainRouter, g_mainThreadName1a8ae88, a_flags);
    return &mainRouter;
}
