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
struct Base_10b7a80 : EhFactoryHeap {
    virtual ~Base_10b7a80();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10b7a80();
};
struct Mid1_10b7a80 : Base_10b7a80 {
    ~Mid1_10b7a80() override;
    Mid1_10b7a80() : Base_10b7a80() {
        f_18 = 0u;
    }
};
struct Mid2_10b7a80 : Mid1_10b7a80 {
    ~Mid2_10b7a80() override;
    Mid2_10b7a80() : Mid1_10b7a80() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10b7a80 : Mid2_10b7a80 {
    ~Prod_10b7a80() override;
    Prod_10b7a80() : Mid2_10b7a80() {
        ++EhContextCounters::Counter_3338998;
    }
};

struct Base_10b7e10 : EhFactoryHeap {
    virtual ~Base_10b7e10();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10b7e10();
};
struct Mid1_10b7e10 : Base_10b7e10 {
    ~Mid1_10b7e10() override;
    Mid1_10b7e10() : Base_10b7e10() {
        f_18 = 0u;
    }
};
struct Mid2_10b7e10 : Mid1_10b7e10 {
    ~Mid2_10b7e10() override;
    Mid2_10b7e10() : Mid1_10b7e10() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10b7e10 : Mid2_10b7e10 {
    ~Prod_10b7e10() override;
    Prod_10b7e10() : Mid2_10b7e10() {
        ++EhContextCounters::Counter_3338998;
    }
};

struct Base_10b8430 : EhFactoryHeap {
    virtual ~Base_10b8430();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10b8430();
};
struct Mid1_10b8430 : Base_10b8430 {
    ~Mid1_10b8430() override;
    Mid1_10b8430() : Base_10b8430() {
        f_18 = 0u;
    }
};
struct Mid2_10b8430 : Mid1_10b8430 {
    ~Mid2_10b8430() override;
    Mid2_10b8430() : Mid1_10b8430() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Mid3_10b8430 : Mid2_10b8430 {
    ~Mid3_10b8430() override;
    Mid3_10b8430() : Mid2_10b8430() {
        ++EhContextCounters::Counter_3338b10;
    }
};
struct Prod_10b8430 : Mid3_10b8430 {
    ~Prod_10b8430() override;
    Prod_10b8430() : Mid3_10b8430() {
        ++EhContextCounters::Counter_33389b0;
    }
};

struct Base_10b8af0 : EhFactoryHeap {
    virtual ~Base_10b8af0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10b8af0();
};
struct Mid1_10b8af0 : Base_10b8af0 {
    ~Mid1_10b8af0() override;
    Mid1_10b8af0() : Base_10b8af0() {
        f_18 = 0u;
    }
};
struct Mid2_10b8af0 : Mid1_10b8af0 {
    ~Mid2_10b8af0() override;
    Mid2_10b8af0() : Mid1_10b8af0() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Mid3_10b8af0 : Mid2_10b8af0 {
    ~Mid3_10b8af0() override;
    Mid3_10b8af0() : Mid2_10b8af0() {
        ++EhContextCounters::Counter_3338b10;
    }
};
struct Prod_10b8af0 : Mid3_10b8af0 {
    ~Prod_10b8af0() override;
    Prod_10b8af0() : Mid3_10b8af0() {
        ++EhContextCounters::Counter_33389b0;
    }
};

struct Base_10b9840 : EhFactoryHeap {
    virtual ~Base_10b9840();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10b9840();
};
struct Mid1_10b9840 : Base_10b9840 {
    ~Mid1_10b9840() override;
    Mid1_10b9840() : Base_10b9840() {
        f_18 = 0u;
    }
};
struct Mid2_10b9840 : Mid1_10b9840 {
    ~Mid2_10b9840() override;
    Mid2_10b9840() : Mid1_10b9840() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10b9840 : Mid2_10b9840 {
    ~Prod_10b9840() override;
    Prod_10b9840() : Mid2_10b9840() {
        ++EhContextCounters::Counter_33389c8;
    }
};

struct Base_10b9bc0 : EhFactoryHeap {
    virtual ~Base_10b9bc0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10b9bc0();
};
struct Mid1_10b9bc0 : Base_10b9bc0 {
    ~Mid1_10b9bc0() override;
    Mid1_10b9bc0() : Base_10b9bc0() {
        f_18 = 0u;
    }
};
struct Mid2_10b9bc0 : Mid1_10b9bc0 {
    ~Mid2_10b9bc0() override;
    Mid2_10b9bc0() : Mid1_10b9bc0() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10b9bc0 : Mid2_10b9bc0 {
    ~Prod_10b9bc0() override;
    Prod_10b9bc0() : Mid2_10b9bc0() {
        ++EhContextCounters::Counter_33389c8;
    }
};

struct Base_10ba3a0 : EhFactoryHeap {
    virtual ~Base_10ba3a0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10ba3a0();
};
struct Mid1_10ba3a0 : Base_10ba3a0 {
    ~Mid1_10ba3a0() override;
    Mid1_10ba3a0() : Base_10ba3a0() {
        f_18 = 0u;
    }
};
struct Mid2_10ba3a0 : Mid1_10ba3a0 {
    ~Mid2_10ba3a0() override;
    Mid2_10ba3a0() : Mid1_10ba3a0() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10ba3a0 : Mid2_10ba3a0 {
    ~Prod_10ba3a0() override;
    Prod_10ba3a0() : Mid2_10ba3a0() {
        ++EhContextCounters::Counter_33389e0;
    }
};

struct Base_10ba720 : EhFactoryHeap {
    virtual ~Base_10ba720();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10ba720();
};
struct Mid1_10ba720 : Base_10ba720 {
    ~Mid1_10ba720() override;
    Mid1_10ba720() : Base_10ba720() {
        f_18 = 0u;
    }
};
struct Mid2_10ba720 : Mid1_10ba720 {
    ~Mid2_10ba720() override;
    Mid2_10ba720() : Mid1_10ba720() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10ba720 : Mid2_10ba720 {
    ~Prod_10ba720() override;
    Prod_10ba720() : Mid2_10ba720() {
        ++EhContextCounters::Counter_33389e0;
    }
};

struct Base_10bacb0 : EhFactoryHeap {
    virtual ~Base_10bacb0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10bacb0();
};
struct Mid1_10bacb0 : Base_10bacb0 {
    ~Mid1_10bacb0() override;
    Mid1_10bacb0() : Base_10bacb0() {
        f_18 = 0u;
    }
};
struct Mid2_10bacb0 : Mid1_10bacb0 {
    ~Mid2_10bacb0() override;
    Mid2_10bacb0() : Mid1_10bacb0() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10bacb0 : Mid2_10bacb0 {
    ~Prod_10bacb0() override;
    Prod_10bacb0() : Mid2_10bacb0() {
        ++EhContextCounters::Counter_33389f8;
    }
};

struct Base_10bb030 : EhFactoryHeap {
    virtual ~Base_10bb030();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10bb030();
};
struct Mid1_10bb030 : Base_10bb030 {
    ~Mid1_10bb030() override;
    Mid1_10bb030() : Base_10bb030() {
        f_18 = 0u;
    }
};
struct Mid2_10bb030 : Mid1_10bb030 {
    ~Mid2_10bb030() override;
    Mid2_10bb030() : Mid1_10bb030() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10bb030 : Mid2_10bb030 {
    ~Prod_10bb030() override;
    Prod_10bb030() : Mid2_10bb030() {
        ++EhContextCounters::Counter_33389f8;
    }
};

struct Base_10bb7f0 : EhFactoryHeap {
    virtual ~Base_10bb7f0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10bb7f0();
};
struct Mid1_10bb7f0 : Base_10bb7f0 {
    ~Mid1_10bb7f0() override;
    Mid1_10bb7f0() : Base_10bb7f0() {
        f_18 = 0u;
    }
};
struct Mid2_10bb7f0 : Mid1_10bb7f0 {
    ~Mid2_10bb7f0() override;
    Mid2_10bb7f0() : Mid1_10bb7f0() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10bb7f0 : Mid2_10bb7f0 {
    ~Prod_10bb7f0() override;
    Prod_10bb7f0() : Mid2_10bb7f0() {
        ++EhContextCounters::Counter_3338a10;
    }
};

struct Base_10bbb70 : EhFactoryHeap {
    virtual ~Base_10bbb70();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10bbb70();
};
struct Mid1_10bbb70 : Base_10bbb70 {
    ~Mid1_10bbb70() override;
    Mid1_10bbb70() : Base_10bbb70() {
        f_18 = 0u;
    }
};
struct Mid2_10bbb70 : Mid1_10bbb70 {
    ~Mid2_10bbb70() override;
    Mid2_10bbb70() : Mid1_10bbb70() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10bbb70 : Mid2_10bbb70 {
    ~Prod_10bbb70() override;
    Prod_10bbb70() : Mid2_10bbb70() {
        ++EhContextCounters::Counter_3338a10;
    }
};

struct Base_10bc4f0 : EhFactoryHeap {
    virtual ~Base_10bc4f0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10bc4f0();
};
struct Mid1_10bc4f0 : Base_10bc4f0 {
    ~Mid1_10bc4f0() override;
    Mid1_10bc4f0() : Base_10bc4f0() {
        f_18 = 0u;
    }
};
struct Mid2_10bc4f0 : Mid1_10bc4f0 {
    ~Mid2_10bc4f0() override;
    Mid2_10bc4f0() : Mid1_10bc4f0() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10bc4f0 : Mid2_10bc4f0 {
    ~Prod_10bc4f0() override;
    Prod_10bc4f0() : Mid2_10bc4f0() {
        ++EhContextCounters::Counter_3338a28;
    }
};

struct Base_10bc630 : EhFactoryHeap {
    virtual ~Base_10bc630();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10bc630();
};
struct Mid1_10bc630 : Base_10bc630 {
    ~Mid1_10bc630() override;
    Mid1_10bc630() : Base_10bc630() {
        f_18 = 0u;
    }
};
struct Mid2_10bc630 : Mid1_10bc630 {
    ~Mid2_10bc630() override;
    Mid2_10bc630() : Mid1_10bc630() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10bc630 : Mid2_10bc630 {
    ~Prod_10bc630() override;
    Prod_10bc630() : Mid2_10bc630() {
        ++EhContextCounters::Counter_3338a28;
    }
};

struct Base_10bc8a0 : EhFactoryHeap {
    virtual ~Base_10bc8a0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10bc8a0();
};
struct Mid1_10bc8a0 : Base_10bc8a0 {
    ~Mid1_10bc8a0() override;
    Mid1_10bc8a0() : Base_10bc8a0() {
        f_18 = 0u;
    }
};
struct Mid2_10bc8a0 : Mid1_10bc8a0 {
    ~Mid2_10bc8a0() override;
    Mid2_10bc8a0() : Mid1_10bc8a0() {
        ++EhContextCounters::Counter_3337a98;
    }
};
struct Mid3_10bc8a0 : Mid2_10bc8a0 {
    ~Mid3_10bc8a0() override;
    Mid3_10bc8a0() : Mid2_10bc8a0() {
        ++EhContextCounters::Counter_333ace0;
    }
};
struct Prod_10bc8a0 : Mid3_10bc8a0 {
    ~Prod_10bc8a0() override;
    Prod_10bc8a0() : Mid3_10bc8a0() {
        ++EhContextCounters::Counter_3338a40;
    }
};

struct Base_10bcf80 : EhFactoryHeap {
    virtual ~Base_10bcf80();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10bcf80();
};
struct Mid1_10bcf80 : Base_10bcf80 {
    ~Mid1_10bcf80() override;
    Mid1_10bcf80() : Base_10bcf80() {
        f_18 = 0u;
    }
};
struct Mid2_10bcf80 : Mid1_10bcf80 {
    ~Mid2_10bcf80() override;
    Mid2_10bcf80() : Mid1_10bcf80() {
        ++EhContextCounters::Counter_3337a98;
    }
};
struct Mid3_10bcf80 : Mid2_10bcf80 {
    ~Mid3_10bcf80() override;
    Mid3_10bcf80() : Mid2_10bcf80() {
        ++EhContextCounters::Counter_333ace0;
    }
};
struct Prod_10bcf80 : Mid3_10bcf80 {
    ~Prod_10bcf80() override;
    Prod_10bcf80() : Mid3_10bcf80() {
        ++EhContextCounters::Counter_3338a40;
    }
};

struct Base_10bd1d0 : EhFactoryHeap {
    virtual ~Base_10bd1d0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10bd1d0();
};
struct Mid1_10bd1d0 : Base_10bd1d0 {
    ~Mid1_10bd1d0() override;
    Mid1_10bd1d0() : Base_10bd1d0() {
        f_18 = 0u;
    }
};
struct Mid2_10bd1d0 : Mid1_10bd1d0 {
    ~Mid2_10bd1d0() override;
    Mid2_10bd1d0() : Mid1_10bd1d0() {
        ++EhContextCounters::Counter_3337a98;
    }
};
struct Mid3_10bd1d0 : Mid2_10bd1d0 {
    ~Mid3_10bd1d0() override;
    Mid3_10bd1d0() : Mid2_10bd1d0() {
        ++EhContextCounters::Counter_333ace0;
    }
};
struct Prod_10bd1d0 : Mid3_10bd1d0 {
    ~Prod_10bd1d0() override;
    Prod_10bd1d0() : Mid3_10bd1d0() {
        ++EhContextCounters::Counter_3338a58;
    }
};

struct Base_10bd910 : EhFactoryHeap {
    virtual ~Base_10bd910();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10bd910();
};
struct Mid1_10bd910 : Base_10bd910 {
    ~Mid1_10bd910() override;
    Mid1_10bd910() : Base_10bd910() {
        f_18 = 0u;
    }
};
struct Mid2_10bd910 : Mid1_10bd910 {
    ~Mid2_10bd910() override;
    Mid2_10bd910() : Mid1_10bd910() {
        ++EhContextCounters::Counter_3337a98;
    }
};
struct Mid3_10bd910 : Mid2_10bd910 {
    ~Mid3_10bd910() override;
    Mid3_10bd910() : Mid2_10bd910() {
        ++EhContextCounters::Counter_333ace0;
    }
};
struct Prod_10bd910 : Mid3_10bd910 {
    ~Prod_10bd910() override;
    Prod_10bd910() : Mid3_10bd910() {
        ++EhContextCounters::Counter_3338a58;
    }
};

struct Base_10bf7a0 : EhFactoryHeap {
    virtual ~Base_10bf7a0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10bf7a0();
};
struct Mid1_10bf7a0 : Base_10bf7a0 {
    ~Mid1_10bf7a0() override;
    Mid1_10bf7a0() : Base_10bf7a0() {
        f_18 = 0u;
    }
};
struct Mid2_10bf7a0 : Mid1_10bf7a0 {
    ~Mid2_10bf7a0() override;
    Mid2_10bf7a0() : Mid1_10bf7a0() {
        ++EhContextCounters::Counter_3337a98;
    }
};
struct Mid3_10bf7a0 : Mid2_10bf7a0 {
    ~Mid3_10bf7a0() override;
    Mid3_10bf7a0() : Mid2_10bf7a0() {
        ++EhContextCounters::Counter_3337a50;
    }
};
struct Prod_10bf7a0 : Mid3_10bf7a0 {
    ~Prod_10bf7a0() override;
    Prod_10bf7a0() : Mid3_10bf7a0() {
        ++EhContextCounters::Counter_3338a90;
    }
};

struct Base_10bfea0 : EhFactoryHeap {
    virtual ~Base_10bfea0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10bfea0();
};
struct Mid1_10bfea0 : Base_10bfea0 {
    ~Mid1_10bfea0() override;
    Mid1_10bfea0() : Base_10bfea0() {
        f_18 = 0u;
    }
};
struct Mid2_10bfea0 : Mid1_10bfea0 {
    ~Mid2_10bfea0() override;
    Mid2_10bfea0() : Mid1_10bfea0() {
        ++EhContextCounters::Counter_3337a98;
    }
};
struct Mid3_10bfea0 : Mid2_10bfea0 {
    ~Mid3_10bfea0() override;
    Mid3_10bfea0() : Mid2_10bfea0() {
        ++EhContextCounters::Counter_3337a50;
    }
};
struct Prod_10bfea0 : Mid3_10bfea0 {
    ~Prod_10bfea0() override;
    Prod_10bfea0() : Mid3_10bfea0() {
        ++EhContextCounters::Counter_3338a90;
    }
};

struct Base_10c0230 : EhFactoryHeap {
    virtual ~Base_10c0230();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10c0230();
};
struct Mid1_10c0230 : Base_10c0230 {
    ~Mid1_10c0230() override;
    Mid1_10c0230() : Base_10c0230() {
        f_18 = 0u;
    }
};
struct Mid2_10c0230 : Mid1_10c0230 {
    ~Mid2_10c0230() override;
    Mid2_10c0230() : Mid1_10c0230() {
        ++EhContextCounters::Counter_3337a98;
    }
};
struct Mid3_10c0230 : Mid2_10c0230 {
    ~Mid3_10c0230() override;
    Mid3_10c0230() : Mid2_10c0230() {
        ++EhContextCounters::Counter_3337a50;
    }
};
struct Prod_10c0230 : Mid3_10c0230 {
    ~Prod_10c0230() override;
    Prod_10c0230() : Mid3_10c0230() {
    }
};

struct Base_10c0900 : EhFactoryHeap {
    virtual ~Base_10c0900();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10c0900();
};
struct Mid1_10c0900 : Base_10c0900 {
    ~Mid1_10c0900() override;
    Mid1_10c0900() : Base_10c0900() {
        f_18 = 0u;
    }
};
struct Mid2_10c0900 : Mid1_10c0900 {
    ~Mid2_10c0900() override;
    Mid2_10c0900() : Mid1_10c0900() {
        ++EhContextCounters::Counter_3337a98;
    }
};
struct Mid3_10c0900 : Mid2_10c0900 {
    ~Mid3_10c0900() override;
    Mid3_10c0900() : Mid2_10c0900() {
        ++EhContextCounters::Counter_3337a50;
    }
};
struct Prod_10c0900 : Mid3_10c0900 {
    ~Prod_10c0900() override;
    Prod_10c0900() : Mid3_10c0900() {
    }
};

struct Base_10c0aa0 : EhFactoryHeap {
    virtual ~Base_10c0aa0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10c0aa0();
};
struct Mid1_10c0aa0 : Base_10c0aa0 {
    ~Mid1_10c0aa0() override;
    Mid1_10c0aa0() : Base_10c0aa0() {
        f_18 = 0u;
    }
};
struct Mid2_10c0aa0 : Mid1_10c0aa0 {
    ~Mid2_10c0aa0() override;
    Mid2_10c0aa0() : Mid1_10c0aa0() {
        ++EhContextCounters::Counter_3337a98;
    }
};
struct Mid3_10c0aa0 : Mid2_10c0aa0 {
    ~Mid3_10c0aa0() override;
    Mid3_10c0aa0() : Mid2_10c0aa0() {
        ++EhContextCounters::Counter_333ace0;
    }
};
struct Prod_10c0aa0 : Mid3_10c0aa0 {
    ~Prod_10c0aa0() override;
    Prod_10c0aa0() : Mid3_10c0aa0() {
        ++EhContextCounters::Counter_3338ac0;
    }
};

struct Base_10c1240 : EhFactoryHeap {
    virtual ~Base_10c1240();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10c1240();
};
struct Mid1_10c1240 : Base_10c1240 {
    ~Mid1_10c1240() override;
    Mid1_10c1240() : Base_10c1240() {
        f_18 = 0u;
    }
};
struct Mid2_10c1240 : Mid1_10c1240 {
    ~Mid2_10c1240() override;
    Mid2_10c1240() : Mid1_10c1240() {
        ++EhContextCounters::Counter_3337a98;
    }
};
struct Mid3_10c1240 : Mid2_10c1240 {
    ~Mid3_10c1240() override;
    Mid3_10c1240() : Mid2_10c1240() {
        ++EhContextCounters::Counter_333ace0;
    }
};
struct Prod_10c1240 : Mid3_10c1240 {
    ~Prod_10c1240() override;
    Prod_10c1240() : Mid3_10c1240() {
        ++EhContextCounters::Counter_3338ac0;
    }
};

struct Base_10c37b0 : EhFactoryHeap {
    virtual ~Base_10c37b0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10c37b0();
};
struct Mid1_10c37b0 : Base_10c37b0 {
    ~Mid1_10c37b0() override;
    Mid1_10c37b0() : Base_10c37b0() {
        f_18 = 0u;
    }
};
struct Mid2_10c37b0 : Mid1_10c37b0 {
    ~Mid2_10c37b0() override;
    Mid2_10c37b0() : Mid1_10c37b0() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10c37b0 : Mid2_10c37b0 {
    ~Prod_10c37b0() override;
    Prod_10c37b0() : Mid2_10c37b0() {
        ++EhContextCounters::Counter_3338b10;
    }
};

struct Base_10defd0 : EhFactoryHeap {
    virtual ~Base_10defd0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10defd0();
};
struct Mid_10defd0 : Base_10defd0 {
    ~Mid_10defd0() override;
    Mid_10defd0() : Base_10defd0() {
        f_18 = 0u;
    }
};
struct Prod_10defd0 : Mid_10defd0 {
    ~Prod_10defd0() override;
    Prod_10defd0() : Mid_10defd0() {
        ++EhContextCounters::Counter_33399a8;
    }
};

struct Base_1103b00 : EhFactoryHeap {
    virtual ~Base_1103b00();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_1103b00();
};
struct Mid1_1103b00 : Base_1103b00 {
    ~Mid1_1103b00() override;
    Mid1_1103b00() : Base_1103b00() {
        f_18 = 0u;
    }
};
struct Mid2_1103b00 : Mid1_1103b00 {
    ~Mid2_1103b00() override;
    Mid2_1103b00() : Mid1_1103b00() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_1103b00 : Mid2_1103b00 {
    ~Prod_1103b00() override;
    Prod_1103b00() : Mid2_1103b00() {
        ++EhContextCounters::Counter_333ad18;
    }
};

struct Base_156fbd0 : EhFactoryHeap {
    virtual ~Base_156fbd0();
    std::uint8_t unk08[0x100];  // 08
    std::uint8_t f_108;
    std::uint8_t unk109[0x47];  // 109
    std::uint8_t f_150;
    std::uint8_t unk151[0x1f];  // 151
    Base_156fbd0();
};
struct Prod_156fbd0 : Base_156fbd0 {
    ~Prod_156fbd0() override;
    Prod_156fbd0() : Base_156fbd0() {
        f_108 = 0x3u;
        f_150 = 0x5u;
    }
};

struct EhContextCreateDerived6 {
    static void* Op10b7a80();
    static void* Op10b7e10();
    static void* Op10b8430();
    static void* Op10b8af0();
    static void* Op10b9840();
    static void* Op10b9bc0();
    static void* Op10ba3a0();
    static void* Op10ba720();
    static void* Op10bacb0();
    static void* Op10bb030();
    static void* Op10bb7f0();
    static void* Op10bbb70();
    static void* Op10bc4f0();
    static void* Op10bc630();
    static void* Op10bc8a0();
    static void* Op10bcf80();
    static void* Op10bd1d0();
    static void* Op10bd910();
    static void* Op10bf7a0();
    static void* Op10bfea0();
    static void* Op10c0230();
    static void* Op10c0900();
    static void* Op10c0aa0();
    static void* Op10c1240();
    static void* Op10c37b0();
    static void* Op10defd0();
    static void* Op1103b00();
    static void* Op156fbd0();
};
