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
struct Base_fa66b0 : EhFactoryHeap {
    virtual ~Base_fa66b0();
    std::uint8_t unk08[0x28];  // 08
    std::uint8_t f_30;
    std::uint8_t unk31[0x7];  // 31
    std::uint64_t f_38;
    Base_fa66b0();
};
struct Prod_fa66b0 : Base_fa66b0 {
    ~Prod_fa66b0() override;
    Prod_fa66b0() : Base_fa66b0() {
        f_30 = 0u;
        f_38 = 0u;
    }
};

struct Base_fa6a70 : EhFactoryHeap {
    virtual ~Base_fa6a70();
    std::uint8_t unk08[0x28];  // 08
    std::uint8_t f_30;
    std::uint8_t unk31[0x7];  // 31
    std::uint64_t f_38;
    Base_fa6a70();
};
struct Prod_fa6a70 : Base_fa6a70 {
    ~Prod_fa6a70() override;
    Prod_fa6a70() : Base_fa6a70() {
        f_30 = 0u;
        f_38 = 0u;
    }
};

struct Base_fa9ce0 : EhFactoryHeap {
    virtual ~Base_fa9ce0();
    std::uint8_t unk08[0x28];  // 08
    std::uint64_t f_30;
    Base_fa9ce0();
};
struct Prod_fa9ce0 : Base_fa9ce0 {
    ~Prod_fa9ce0() override;
    Prod_fa9ce0() : Base_fa9ce0() {
        f_30 = 0u;
    }
};

struct Base_faa060 : EhFactoryHeap {
    virtual ~Base_faa060();
    std::uint8_t unk08[0x28];  // 08
    std::uint64_t f_30;
    Base_faa060();
};
struct Prod_faa060 : Base_faa060 {
    ~Prod_faa060() override;
    Prod_faa060() : Base_faa060() {
        f_30 = 0u;
    }
};

struct EhContextCreateDerived3 {
    static void* Opfa66b0();
    static void* Opfa6a70();
    static void* Opfa9ce0();
    static void* Opfaa060();
};
