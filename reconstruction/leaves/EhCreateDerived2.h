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

extern void* Data_1930820[];
extern void* Data_1930df0[];
extern void* Data_1931578[];

// Each Base_<rva>, Mid_<rva> and Prod_<rva> stands for the classes one factory builds: each has its own
// constructor and vtable as callees, so equal layouts here do not make them one type. Whether some of these
// classes share a real base class is not recovered.
struct Base_4f4d20 : EhFactoryHeap {
    virtual ~Base_4f4d20();
    std::uint8_t unk08[0xf8];  // 08
    std::uint32_t f_100;
    std::uint8_t unk104[0x4];  // 104
    Base_4f4d20();
};
struct Prod_4f4d20 : Base_4f4d20 {
    ~Prod_4f4d20() override;
    Prod_4f4d20() : Base_4f4d20() {
        f_100 = 0x43000000u;
    }
};

struct Base_4f89f0 : EhFactoryHeap {
    virtual ~Base_4f89f0();
    std::uint8_t unk08[0xf8];  // 08
    std::uint32_t f_100;
    std::uint32_t f_104;
    std::uint32_t f_108;
    std::uint32_t f_10c;
    Base_4f89f0();
};
struct Prod_4f89f0 : Base_4f89f0 {
    ~Prod_4f89f0() override;
    Prod_4f89f0() : Base_4f89f0() {
        f_100 = 0x43000000u;
        f_104 = 0x45000000u;
        f_108 = 0x43000000u;
        f_10c = 0x45000000u;
    }
};

struct Base_4f9140 : EhFactoryHeap {
    virtual ~Base_4f9140();
    std::uint8_t unk08[0x138];  // 08
    std::uint64_t f_140;
    Base_4f9140();
};
struct Prod_4f9140 : Base_4f9140 {
    ~Prod_4f9140() override;
    Prod_4f9140() : Base_4f9140() {
        f_140 = 0u;
    }
};

struct Base_7a5510 : EhFactoryHeap {
    virtual ~Base_7a5510();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_7a5510();
};
struct Prod_7a5510 : Base_7a5510 {
    ~Prod_7a5510() override;
    Prod_7a5510() : Base_7a5510() {
        f_18 = reinterpret_cast<std::uint64_t>(Data_1930820);
        f_20 = 0u;
    }
};

struct Base_7a64a0 : EhFactoryHeap {
    virtual ~Base_7a64a0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint64_t f_20;
    std::uint8_t unk28[0x8];  // 28
    Base_7a64a0();
};
struct Prod_7a64a0 : Base_7a64a0 {
    ~Prod_7a64a0() override;
    Prod_7a64a0() : Base_7a64a0() {
        f_18 = reinterpret_cast<std::uint64_t>(Data_1930df0);
        f_20 = 0u;
    }
};

struct Base_7a7d80 : EhFactoryHeap {
    virtual ~Base_7a7d80();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint64_t f_20;
    Base_7a7d80();
};
struct Prod_7a7d80 : Base_7a7d80 {
    ~Prod_7a7d80() override;
    Prod_7a7d80() : Base_7a7d80() {
        f_18 = reinterpret_cast<std::uint64_t>(Data_1931578);
        f_20 = 0u;
    }
};

struct Base_fd8d00 : EhFactoryHeap {
    virtual ~Base_fd8d00();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x14];  // 1C
    std::uint32_t f_30;
    std::uint8_t unk34[0x4];  // 34
    Base_fd8d00();
};
struct Prod_fd8d00 : Base_fd8d00 {
    ~Prod_fd8d00() override;
    Prod_fd8d00() : Base_fd8d00() {
        f_30 = 0x3f800000u;
        f_18 = 0xfa0u;
    }
};

struct Base_fd8ed0 : EhFactoryHeap {
    virtual ~Base_fd8ed0();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x14];  // 1C
    std::uint32_t f_30;
    std::uint8_t unk34[0x4];  // 34
    Base_fd8ed0();
};
struct Prod_fd8ed0 : Base_fd8ed0 {
    ~Prod_fd8ed0() override;
    Prod_fd8ed0() : Base_fd8ed0() {
        f_30 = 0x3f800000u;
        f_18 = 0xfa0u;
    }
};

struct Base_fdd750 : EhFactoryHeap {
    virtual ~Base_fdd750();
    std::uint8_t unk08[0x120];  // 08
    std::uint32_t f_128;
    std::uint8_t unk12C[0x4];  // 12C
    Base_fdd750();
};
struct Prod_fdd750 : Base_fdd750 {
    ~Prod_fdd750() override;
    Prod_fdd750() : Base_fdd750() {
        f_128 = 0xff000001u;
    }
};

struct EhCreateDerived2 {
    void* Op4f4d20();
    void* Op4f89f0();
    void* Op4f9140();
    void* Op7a5510();
    void* Op7a64a0();
    void* Op7a7d80();
    static void* Opfd8d00();
    static void* Opfd8ed0();
    static void* Opfdd750();
};
