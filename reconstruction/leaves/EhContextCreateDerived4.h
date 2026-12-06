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
#include "EhContextCounters.h"

// Each Base_<rva>, Mid_<rva> and Prod_<rva> stands for the classes one factory builds: each has its own
// constructor and vtable as callees, so equal layouts here do not make them one type. Whether some of these
// classes share a real base class is not recovered.
struct Base_feab30 : EhFactoryHeap {
    virtual ~Base_feab30();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    std::uint64_t f_20;
    Base_feab30();
};
struct Prod_feab30 : Base_feab30 {
    ~Prod_feab30() override;
    Prod_feab30() : Base_feab30() {
        f_18 = 0u;
        f_20 = 0u;
    }
};

struct Base_feace0 : EhFactoryHeap {
    virtual ~Base_feace0();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    std::uint64_t f_20;
    Base_feace0();
};
struct Prod_feace0 : Base_feace0 {
    ~Prod_feace0() override;
    Prod_feace0() : Base_feace0() {
        f_18 = 0u;
        f_20 = 0u;
    }
};

struct Base_1003a20 : EhFactoryHeap {
    virtual ~Base_1003a20();
    std::uint8_t unk08[0x28];  // 08
    std::uint64_t f_30;
    Base_1003a20();
};
struct Prod_1003a20 : Base_1003a20 {
    ~Prod_1003a20() override;
    Prod_1003a20() : Base_1003a20() {
        f_30 = 0u;
    }
};

struct Base_1003cb0 : EhFactoryHeap {
    virtual ~Base_1003cb0();
    std::uint8_t unk08[0x28];  // 08
    std::uint64_t f_30;
    Base_1003cb0();
};
struct Prod_1003cb0 : Base_1003cb0 {
    ~Prod_1003cb0() override;
    Prod_1003cb0() : Base_1003cb0() {
        f_30 = 0u;
    }
};

struct Base_108ab20 : EhFactoryHeap {
    virtual ~Base_108ab20();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_108ab20();
};
struct Mid1_108ab20 : Base_108ab20 {
    ~Mid1_108ab20() override;
    Mid1_108ab20() : Base_108ab20() {
        f_18 = 0u;
    }
};
struct Mid2_108ab20 : Mid1_108ab20 {
    ~Mid2_108ab20() override;
    Mid2_108ab20() : Mid1_108ab20() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_108ab20 : Mid2_108ab20 {
    ~Mid3_108ab20() override;
    Mid3_108ab20() : Mid2_108ab20() {
        ++EhContextCounters::Counter_3338b50;
    }
};
struct Prod_108ab20 : Mid3_108ab20 {
    ~Prod_108ab20() override;
    Prod_108ab20() : Mid3_108ab20() {
        ++EhContextCounters::Counter_33379a8;
    }
};

struct Base_108b670 : EhFactoryHeap {
    virtual ~Base_108b670();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_108b670();
};
struct Mid1_108b670 : Base_108b670 {
    ~Mid1_108b670() override;
    Mid1_108b670() : Base_108b670() {
        f_18 = 0u;
    }
};
struct Mid2_108b670 : Mid1_108b670 {
    ~Mid2_108b670() override;
    Mid2_108b670() : Mid1_108b670() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_108b670 : Mid2_108b670 {
    ~Mid3_108b670() override;
    Mid3_108b670() : Mid2_108b670() {
        ++EhContextCounters::Counter_3338b50;
    }
};
struct Prod_108b670 : Mid3_108b670 {
    ~Prod_108b670() override;
    Prod_108b670() : Mid3_108b670() {
        ++EhContextCounters::Counter_33379a8;
    }
};

struct Base_108bec0 : EhFactoryHeap {
    virtual ~Base_108bec0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_108bec0();
};
struct Mid1_108bec0 : Base_108bec0 {
    ~Mid1_108bec0() override;
    Mid1_108bec0() : Base_108bec0() {
        f_18 = 0u;
    }
};
struct Mid2_108bec0 : Mid1_108bec0 {
    ~Mid2_108bec0() override;
    Mid2_108bec0() : Mid1_108bec0() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_108bec0 : Mid2_108bec0 {
    ~Mid3_108bec0() override;
    Mid3_108bec0() : Mid2_108bec0() {
        ++EhContextCounters::Counter_3338b50;
    }
};
struct Prod_108bec0 : Mid3_108bec0 {
    ~Prod_108bec0() override;
    Prod_108bec0() : Mid3_108bec0() {
        ++EhContextCounters::Counter_33379d0;
    }
};

struct Base_108c6a0 : EhFactoryHeap {
    virtual ~Base_108c6a0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_108c6a0();
};
struct Mid1_108c6a0 : Base_108c6a0 {
    ~Mid1_108c6a0() override;
    Mid1_108c6a0() : Base_108c6a0() {
        f_18 = 0u;
    }
};
struct Mid2_108c6a0 : Mid1_108c6a0 {
    ~Mid2_108c6a0() override;
    Mid2_108c6a0() : Mid1_108c6a0() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_108c6a0 : Mid2_108c6a0 {
    ~Mid3_108c6a0() override;
    Mid3_108c6a0() : Mid2_108c6a0() {
        ++EhContextCounters::Counter_3338b50;
    }
};
struct Prod_108c6a0 : Mid3_108c6a0 {
    ~Prod_108c6a0() override;
    Prod_108c6a0() : Mid3_108c6a0() {
        ++EhContextCounters::Counter_33379d0;
    }
};

struct EhContextCreateDerived4 {
    static void* Opfeab30();
    static void* Opfeace0();
    static void* Op1003a20();
    static void* Op1003cb0();
    static void* Op108ab20();
    static void* Op108b670();
    static void* Op108bec0();
    static void* Op108c6a0();
};
