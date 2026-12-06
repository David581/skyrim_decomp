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

namespace ScopedScrapDtorMem {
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

// ScrapElemTail: GUESS(low) STANDIN; the part of the element the holder points at, 8 bytes in, after the vtable
struct ScrapElemTail {
    std::uint8_t unk00;  // 08 in ScrapElem
};

struct ScrapElem : ScrapElemTail {
    virtual ~ScrapElem();
};

struct Holder_18 {
    std::uint8_t unk00[0x18];
    ScrapElemTail* buf;
    void Op108fb90(bool doFree);
    void Op1090540(bool doFree);
    void Op1092f20(bool doFree);
    void Op10a0160(bool doFree);
    void Op10b60d0(bool doFree);
    void Op10b6b70(bool doFree);
    void Op10b7460(bool doFree);
    void Op10b7d40(bool doFree);
    void Op10b8a30(bool doFree);
    void Op10b9b00(bool doFree);
    void Op10ba660(bool doFree);
    void Op10baf70(bool doFree);
    void Op10bbab0(bool doFree);
    void Op10bc430(bool doFree);
    void Op10c3a70(bool doFree);
    void Op1103dc0(bool doFree);
};

struct ScopedScrapDtor {};
