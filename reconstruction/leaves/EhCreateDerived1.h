// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names; CommonLibSSE-NG declarations; sibling symbol-file names).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include "EhFactoryHeap.h"

extern void* Data_1834af0[];
extern void* Data_1835560[];

// Each Base_<rva>, Mid_<rva> and Prod_<rva> stands for the classes one factory builds: each has its own
// constructor and vtable as callees, so equal layouts here do not make them one type. Whether some of these
// classes share a real base class is not recovered.
struct Base_3289d0 : EhFactoryHeap {
    virtual ~Base_3289d0();
    std::uint8_t unk08[0x12];  // 08
    std::uint8_t f_1a;
    std::uint8_t unk1B[0x5];  // 1B
    std::uint64_t f_20;
    std::uint32_t f_28;
    std::uint32_t f_2c;
    std::uint32_t f_30;
    std::uint8_t unk34[0x4];  // 34
    Base_3289d0();
};
struct Prod_3289d0 : Base_3289d0 {
    ~Prod_3289d0() override;
    Prod_3289d0() : Base_3289d0() {
        f_20 = reinterpret_cast<std::uint64_t>(Data_1834af0);
        f_1a = 0x86u;
        f_28 = 0x32004e2u;
        f_2c = 0x6464u;
        f_30 = 0x64000064u;
    }
};

struct Base_329fe0 : EhFactoryHeap {
    virtual ~Base_329fe0();
    std::uint8_t unk08[0x12];  // 08
    std::uint8_t f_1a;
    std::uint8_t unk1B[0x5];  // 1B
    std::uint64_t f_20;
    std::uint64_t f_28;
    Base_329fe0();
};
struct Prod_329fe0 : Base_329fe0 {
    ~Prod_329fe0() override;
    Prod_329fe0() : Base_329fe0() {
        f_20 = reinterpret_cast<std::uint64_t>(Data_1835560);
        f_28 = 0u;
        f_1a = 0x80u;
    }
};

struct Base_388430 : EhFactoryHeap {
    virtual ~Base_388430();
    std::uint8_t unk08[0x12];  // 08
    std::uint8_t f_1a;
    std::uint8_t unk1B[0x15];  // 1B
    std::uint64_t f_30;
    Base_388430();
};
struct Prod_388430 : Base_388430 {
    ~Prod_388430() override;
    Prod_388430() : Base_388430() {
        f_1a = 0xfu;
        f_30 = 0u;
    }
};

struct EhCreateDerived1 {
    void* Op3289d0();
    void* Op329fe0();
    void* Op388430();
};
