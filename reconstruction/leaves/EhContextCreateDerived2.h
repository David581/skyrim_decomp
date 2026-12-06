// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; sibling symbol-file names; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include "EhFactoryHeap.h"
#include "../bscore/AutoMemContext.h"

// Each Base_<rva>, Mid_<rva> and Prod_<rva> stands for the classes one factory builds: each has its own
// constructor and vtable as callees, so equal layouts here do not make them one type. Whether some of these
// classes share a real base class is not recovered.
struct Base_f7cfa0 : EhFactoryHeap {
    virtual ~Base_f7cfa0();
    std::uint8_t unk08[0x58];  // 08
    std::uint32_t f_60;
    std::uint8_t unk64[0x4];  // 64
    std::uint64_t f_68;
    Base_f7cfa0();
};
struct Prod_f7cfa0 : Base_f7cfa0 {
    ~Prod_f7cfa0() override;
    Prod_f7cfa0() : Base_f7cfa0() {
        f_60 = 0xffffffffu;
        f_68 = 0u;
    }
};

struct Base_f7d570 : EhFactoryHeap {
    virtual ~Base_f7d570();
    std::uint8_t unk08[0x58];  // 08
    std::uint32_t f_60;
    std::uint8_t unk64[0x4];  // 64
    std::uint64_t f_68;
    Base_f7d570();
};
struct Prod_f7d570 : Base_f7d570 {
    ~Prod_f7d570() override;
    Prod_f7d570() : Base_f7d570() {
        f_60 = 0xffffffffu;
        f_68 = 0u;
    }
};

struct Base_f860c0 : EhFactoryHeap {
    virtual ~Base_f860c0();
    std::uint8_t unk08[0x40];  // 08
    std::uint32_t f_48;
    std::uint8_t unk4C[0x4];  // 4C
    std::uint64_t f_50;
    Base_f860c0();
};
struct Mid_f860c0 : Base_f860c0 {
    ~Mid_f860c0() override;
    Mid_f860c0() : Base_f860c0() {
        f_50 = 0u;
        f_48 = 0u;
    }
};
struct Prod_f860c0 : Mid_f860c0 {
    ~Prod_f860c0() override;
    Prod_f860c0() : Mid_f860c0() {
    }
};

struct Base_f86410 : EhFactoryHeap {
    virtual ~Base_f86410();
    std::uint8_t unk08[0x40];  // 08
    std::uint32_t f_48;
    std::uint8_t unk4C[0x4];  // 4C
    std::uint64_t f_50;
    Base_f86410();
};
struct Mid_f86410 : Base_f86410 {
    ~Mid_f86410() override;
    Mid_f86410() : Base_f86410() {
        f_50 = 0u;
        f_48 = 0u;
    }
};
struct Prod_f86410 : Mid_f86410 {
    ~Prod_f86410() override;
    Prod_f86410() : Mid_f86410() {
    }
};

struct Base_f88dc0 : EhFactoryHeap {
    virtual ~Base_f88dc0();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    std::uint64_t f_20;
    Base_f88dc0();
};
struct Prod_f88dc0 : Base_f88dc0 {
    ~Prod_f88dc0() override;
    Prod_f88dc0() : Base_f88dc0() {
        f_18 = 0u;
        f_20 = 0u;
    }
};

struct Base_f88e80 : EhFactoryHeap {
    virtual ~Base_f88e80();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    std::uint64_t f_20;
    Base_f88e80();
};
struct Prod_f88e80 : Base_f88e80 {
    ~Prod_f88e80() override;
    Prod_f88e80() : Base_f88e80() {
        f_18 = 0u;
        f_20 = 0u;
    }
};

struct EhContextCreateDerived2 {
    static void* Opf7cfa0();
    static void* Opf7d570();
    static void* Opf860c0();
    static void* Opf86410();
    static void* Opf88dc0();
    static void* Opf88e80();
};
