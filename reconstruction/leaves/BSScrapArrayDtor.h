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

struct ScrapAllocBase {
    void* heap;
    void* data;
    std::uint32_t cap;
    void Deallocate();
};

struct Elem_3ba7f0 {
    std::uint8_t bytes[0x20];
    ~Elem_3ba7f0();
};
struct ScrapArr_3ba7f0 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_3ba7f0();
};

struct Elem_3eb1e0 {
    std::uint8_t bytes[0x10];
    ~Elem_3eb1e0();
};
struct ScrapArr_3eb1e0 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_3eb1e0();
};

struct Elem_47c770 {
    std::uint8_t bytes[0x30];
    ~Elem_47c770();
};
struct ScrapArr_47c770 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_47c770();
};

struct Elem_4f36e0 {
    std::uint8_t bytes[0xb0];
    ~Elem_4f36e0();
};
struct ScrapArr_4f36e0 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_4f36e0();
};

struct Elem_549ed0 {
    std::uint8_t bytes[0x20];
    ~Elem_549ed0();
};
struct ScrapArr_549ed0 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_549ed0();
};

struct Elem_5ad190 {
    std::uint8_t bytes[0x28];
    ~Elem_5ad190();
};
struct ScrapArr_5ad190 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_5ad190();
};

struct Elem_79a080 {
    std::uint8_t bytes[0x40];
    ~Elem_79a080();
};
struct ScrapArr_79a080 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_79a080();
};

struct Elem_90cd20 {
    std::uint8_t bytes[0x10];
    ~Elem_90cd20();
};
struct ScrapArr_90cd20 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_90cd20();
};

struct Elem_9bfe80 {
    std::uint8_t bytes[0x18];
    ~Elem_9bfe80();
};
struct ScrapArr_9bfe80 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_9bfe80();
};

struct Elem_11c4b20 {
    std::uint8_t bytes[0x48];
    ~Elem_11c4b20();
};
struct ScrapArr_11c4b20 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_11c4b20();
};

struct Elem_11d2740 {
    std::uint8_t bytes[0x1c];
    ~Elem_11d2740();
};
struct ScrapArr_11d2740 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_11d2740();
};

struct Elem_1216a90 {
    std::uint8_t bytes[0xa8];
    ~Elem_1216a90();
};
struct ScrapArr_1216a90 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_1216a90();
};

struct Elem_14c6890 {
    std::uint8_t bytes[0x18];
    ~Elem_14c6890();
};
struct ScrapArr_14c6890 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_14c6890();
};

struct Elem_14c6a10 {
    std::uint8_t bytes[0x10];
    ~Elem_14c6a10();
};
struct ScrapArr_14c6a10 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_14c6a10();
};

struct Elem_153af90 {
    std::uint8_t bytes[0x68];
    ~Elem_153af90();
};
struct ScrapArr_153af90 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_153af90();
};

struct Elem_153b010 {
    std::uint8_t bytes[0xc8];
    ~Elem_153b010();
};
struct ScrapArr_153b010 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_153b010();
};

struct BSScrapArrayDtor {};
