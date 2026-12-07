// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include "BSTArrayResize1.h"

struct Functor_ffffd0 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_ffffd0(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_ffffd0 : HeapAlloc, BSTArrayBase {
    bool Opffffd0(std::uint32_t newCap);
};

struct Functor_11c7100 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_11c7100(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_11c7100 : ScrapAlloc, BSTArrayBase {
    bool Op11c7100(std::uint32_t newCap);
};

struct Functor_124ad50 : IAllocatorFunctor {
    ScrapAlloc* alloc;
    Functor_124ad50(ScrapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};
struct Arr_124ad50 : ScrapAlloc, BSTArrayBase {
    bool Op124ad50(std::uint32_t newCap);
};

struct BSTArrayResize2 {};
