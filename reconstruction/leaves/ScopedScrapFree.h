// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// MemoryManager, ScrapHeap, GetThreadScrapHeap, Deallocate: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; allocator and scrap-heap names from the CrashLogger PDB; EnsureInitialized and the layouts are guesses
#pragma once
#include <cstddef>
#include <cstdint>
#include "ScopedCtx_147420.h"

namespace ScopedScrapFreeMem {
struct ScrapHeap {
    void Deallocate(void* ptr);
};
class MemoryManager {
public:
    static MemoryManager instance;
    static std::uint32_t initState;
    void EnsureInitialized(std::uint32_t* state);
    ScrapHeap* GetThreadScrapHeap(bool unk);
};
}

struct ScrapFreeHolder_18 {
    std::uint8_t unk00[0x18];
    void* buf;
    void Op10886e0(bool doFree);
    void Op1089540(bool doFree);
    void Op1089c60(bool doFree);
    void Op1093740(bool doFree);
    void Op109f4a0(bool doFree);
    void Op10ac720(bool doFree);
    void Op10acfd0(bool doFree);
    void Op10adb30(bool doFree);
    void Op10afad0(bool doFree);
    void Op10b1540(bool doFree);
    void Op10b1f80(bool doFree);
    void Op10b2cb0(bool doFree);
    void Op10b3d70(bool doFree);
    void Op10bcbf0(bool doFree);
    void Op10beb10(bool doFree);
    void Op10bfb00(bool doFree);
    void Op10c0570(bool doFree);
    void Op10c0df0(bool doFree);
};

struct ScopedScrapFree {};
