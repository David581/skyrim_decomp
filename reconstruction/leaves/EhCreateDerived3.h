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

extern void* Data_1ac81f8[];
extern void* Data_1ac83a0[];
extern void* Data_1ac8540[];
extern void* Data_1ac86e8[];
extern void* Data_1ac8890[];
extern void* Data_1ac8aa8[];
extern void* Data_1ac9b90[];
extern void* Data_1ac9e10[];

// Each Base_<rva>, Mid_<rva> and Prod_<rva> stands for the classes one factory builds: each has its own
// constructor and vtable as callees, so equal layouts here do not make them one type. Whether some of these
// classes share a real base class is not recovered.
struct Base_1000220 : EhFactoryHeap {
    virtual ~Base_1000220();
    std::uint8_t unk08[0x8];  // 08
    std::uint64_t f_10;
    Base_1000220();
};
struct Prod_1000220 : Base_1000220 {
    ~Prod_1000220() override;
    Prod_1000220() : Base_1000220() {
        f_10 = 0u;
    }
};

struct Base_10006b0 : EhFactoryHeap {
    virtual ~Base_10006b0();
    std::uint8_t unk08[0x8];  // 08
    std::uint64_t f_10;
    Base_10006b0();
};
struct Prod_10006b0 : Base_10006b0 {
    ~Prod_10006b0() override;
    Prod_10006b0() : Base_10006b0() {
        f_10 = 0u;
    }
};

struct Base_122ad80 : EhFactoryHeap {
    virtual ~Base_122ad80();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_122ad80();
};
struct Prod_122ad80 : Base_122ad80 {
    ~Prod_122ad80() override;
    Prod_122ad80() : Base_122ad80() {
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac81f8);
    }
};

struct Base_122b430 : EhFactoryHeap {
    virtual ~Base_122b430();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_122b430();
};
struct Prod_122b430 : Base_122b430 {
    ~Prod_122b430() override;
    Prod_122b430() : Base_122b430() {
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac83a0);
    }
};

struct Base_122bd20 : EhFactoryHeap {
    virtual ~Base_122bd20();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_122bd20();
};
struct Prod_122bd20 : Base_122bd20 {
    ~Prod_122bd20() override;
    Prod_122bd20() : Base_122bd20() {
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac8540);
    }
};

struct Base_122c030 : EhFactoryHeap {
    virtual ~Base_122c030();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_122c030();
};
struct Prod_122c030 : Base_122c030 {
    ~Prod_122c030() override;
    Prod_122c030() : Base_122c030() {
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac86e8);
    }
};

struct Base_122c3a0 : EhFactoryHeap {
    virtual ~Base_122c3a0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_122c3a0();
};
struct Prod_122c3a0 : Base_122c3a0 {
    ~Prod_122c3a0() override;
    Prod_122c3a0() : Base_122c3a0() {
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac8890);
    }
};

struct Base_122c910 : EhFactoryHeap {
    virtual ~Base_122c910();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_122c910();
};
struct Prod_122c910 : Base_122c910 {
    ~Prod_122c910() override;
    Prod_122c910() : Base_122c910() {
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac8aa8);
    }
};

struct Base_1233020 : EhFactoryHeap {
    virtual ~Base_1233020();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint64_t f_20;
    Base_1233020();
};
struct Prod_1233020 : Base_1233020 {
    ~Prod_1233020() override;
    Prod_1233020() : Base_1233020() {
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac9b90);
        f_20 = 0u;
    }
};

struct Base_1233e70 : EhFactoryHeap {
    virtual ~Base_1233e70();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint64_t f_20;
    Base_1233e70();
};
struct Prod_1233e70 : Base_1233e70 {
    ~Prod_1233e70() override;
    Prod_1233e70() : Base_1233e70() {
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac9e10);
        f_20 = 0u;
    }
};

struct Base_1525940 : EhFactoryHeap {
    virtual ~Base_1525940();
    std::uint8_t unk08[0x98];  // 08
    std::uint64_t f_a0;
    Base_1525940();
};
struct Prod_1525940 : Base_1525940 {
    ~Prod_1525940() override;
    Prod_1525940() : Base_1525940() {
        f_a0 = 0u;
    }
};

struct Base_1525dc0 : EhFactoryHeap {
    virtual ~Base_1525dc0();
    std::uint8_t unk08[0x98];  // 08
    std::uint64_t f_a0;
    Base_1525dc0();
};
struct Prod_1525dc0 : Base_1525dc0 {
    ~Prod_1525dc0() override;
    Prod_1525dc0() : Base_1525dc0() {
        f_a0 = 0u;
    }
};

struct EhCreateDerived3 {
    static void* Op1000220();
    static void* Op10006b0();
    void* Op122ad80();
    void* Op122b430();
    void* Op122bd20();
    void* Op122c030();
    void* Op122c3a0();
    void* Op122c910();
    void* Op1233020();
    void* Op1233e70();
    void* Op1525940();
    void* Op1525dc0();
};
