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
struct Base_108f880 : EhFactoryHeap {
    virtual ~Base_108f880();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_108f880();
};
struct Mid1_108f880 : Base_108f880 {
    ~Mid1_108f880() override;
    Mid1_108f880() : Base_108f880() {
        f_18 = 0u;
    }
};
struct Mid2_108f880 : Mid1_108f880 {
    ~Mid2_108f880() override;
    Mid2_108f880() : Mid1_108f880() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_108f880 : Mid2_108f880 {
    ~Prod_108f880() override;
    Prod_108f880() : Mid2_108f880() {
        ++EhContextCounters::Counter_3337a20;
    }
};

struct Base_108fc60 : EhFactoryHeap {
    virtual ~Base_108fc60();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_108fc60();
};
struct Mid1_108fc60 : Base_108fc60 {
    ~Mid1_108fc60() override;
    Mid1_108fc60() : Base_108fc60() {
        f_18 = 0u;
    }
};
struct Mid2_108fc60 : Mid1_108fc60 {
    ~Mid2_108fc60() override;
    Mid2_108fc60() : Mid1_108fc60() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_108fc60 : Mid2_108fc60 {
    ~Prod_108fc60() override;
    Prod_108fc60() : Mid2_108fc60() {
        ++EhContextCounters::Counter_3337a20;
    }
};

struct Base_1090600 : EhFactoryHeap {
    virtual ~Base_1090600();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_1090600();
};
struct Mid1_1090600 : Base_1090600 {
    ~Mid1_1090600() override;
    Mid1_1090600() : Base_1090600() {
        f_18 = 0u;
    }
};
struct Mid2_1090600 : Mid1_1090600 {
    ~Mid2_1090600() override;
    Mid2_1090600() : Mid1_1090600() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_1090600 : Mid2_1090600 {
    ~Prod_1090600() override;
    Prod_1090600() : Mid2_1090600() {
        ++EhContextCounters::Counter_3337a38;
    }
};

struct Base_1090740 : EhFactoryHeap {
    virtual ~Base_1090740();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_1090740();
};
struct Mid1_1090740 : Base_1090740 {
    ~Mid1_1090740() override;
    Mid1_1090740() : Base_1090740() {
        f_18 = 0u;
    }
};
struct Mid2_1090740 : Mid1_1090740 {
    ~Mid2_1090740() override;
    Mid2_1090740() : Mid1_1090740() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_1090740 : Mid2_1090740 {
    ~Prod_1090740() override;
    Prod_1090740() : Mid2_1090740() {
        ++EhContextCounters::Counter_3337a38;
    }
};

struct Base_1092c60 : EhFactoryHeap {
    virtual ~Base_1092c60();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_1092c60();
};
struct Mid1_1092c60 : Base_1092c60 {
    ~Mid1_1092c60() override;
    Mid1_1092c60() : Base_1092c60() {
        f_18 = 0u;
    }
};
struct Mid2_1092c60 : Mid1_1092c60 {
    ~Mid2_1092c60() override;
    Mid2_1092c60() : Mid1_1092c60() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_1092c60 : Mid2_1092c60 {
    ~Prod_1092c60() override;
    Prod_1092c60() : Mid2_1092c60() {
        ++EhContextCounters::Counter_3337a80;
    }
};

struct Base_1093030 : EhFactoryHeap {
    virtual ~Base_1093030();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_1093030();
};
struct Mid1_1093030 : Base_1093030 {
    ~Mid1_1093030() override;
    Mid1_1093030() : Base_1093030() {
        f_18 = 0u;
    }
};
struct Mid2_1093030 : Mid1_1093030 {
    ~Mid2_1093030() override;
    Mid2_1093030() : Mid1_1093030() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_1093030 : Mid2_1093030 {
    ~Prod_1093030() override;
    Prod_1093030() : Mid2_1093030() {
        ++EhContextCounters::Counter_3337a80;
    }
};

struct Base_109f1a0 : EhFactoryHeap {
    virtual ~Base_109f1a0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_109f1a0();
};
struct Mid1_109f1a0 : Base_109f1a0 {
    ~Mid1_109f1a0() override;
    Mid1_109f1a0() : Base_109f1a0() {
        f_18 = 0u;
    }
};
struct Mid2_109f1a0 : Mid1_109f1a0 {
    ~Mid2_109f1a0() override;
    Mid2_109f1a0() : Mid1_109f1a0() {
        ++EhContextCounters::Counter_3337a98;
    }
};
struct Mid3_109f1a0 : Mid2_109f1a0 {
    ~Mid3_109f1a0() override;
    Mid3_109f1a0() : Mid2_109f1a0() {
        ++EhContextCounters::Counter_3337a50;
    }
};
struct Prod_109f1a0 : Mid3_109f1a0 {
    ~Prod_109f1a0() override;
    Prod_109f1a0() : Mid3_109f1a0() {
        ++EhContextCounters::Counter_3338790;
    }
};

struct Base_109f970 : EhFactoryHeap {
    virtual ~Base_109f970();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_109f970();
};
struct Mid1_109f970 : Base_109f970 {
    ~Mid1_109f970() override;
    Mid1_109f970() : Base_109f970() {
        f_18 = 0u;
    }
};
struct Mid2_109f970 : Mid1_109f970 {
    ~Mid2_109f970() override;
    Mid2_109f970() : Mid1_109f970() {
        ++EhContextCounters::Counter_3337a98;
    }
};
struct Mid3_109f970 : Mid2_109f970 {
    ~Mid3_109f970() override;
    Mid3_109f970() : Mid2_109f970() {
        ++EhContextCounters::Counter_3337a50;
    }
};
struct Prod_109f970 : Mid3_109f970 {
    ~Prod_109f970() override;
    Prod_109f970() : Mid3_109f970() {
        ++EhContextCounters::Counter_3338790;
    }
};

struct Base_109fea0 : EhFactoryHeap {
    virtual ~Base_109fea0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_109fea0();
};
struct Mid1_109fea0 : Base_109fea0 {
    ~Mid1_109fea0() override;
    Mid1_109fea0() : Base_109fea0() {
        f_18 = 0u;
    }
};
struct Mid2_109fea0 : Mid1_109fea0 {
    ~Mid2_109fea0() override;
    Mid2_109fea0() : Mid1_109fea0() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_109fea0 : Mid2_109fea0 {
    ~Prod_109fea0() override;
    Prod_109fea0() : Mid2_109fea0() {
        ++EhContextCounters::Counter_33387a8;
    }
};

struct Base_10a0220 : EhFactoryHeap {
    virtual ~Base_10a0220();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10a0220();
};
struct Mid1_10a0220 : Base_10a0220 {
    ~Mid1_10a0220() override;
    Mid1_10a0220() : Base_10a0220() {
        f_18 = 0u;
    }
};
struct Mid2_10a0220 : Mid1_10a0220 {
    ~Mid2_10a0220() override;
    Mid2_10a0220() : Mid1_10a0220() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10a0220 : Mid2_10a0220 {
    ~Prod_10a0220() override;
    Prod_10a0220() : Mid2_10a0220() {
        ++EhContextCounters::Counter_33387a8;
    }
};

struct Base_10ac550 : EhFactoryHeap {
    virtual ~Base_10ac550();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_10ac550();
};
struct Mid1_10ac550 : Base_10ac550 {
    ~Mid1_10ac550() override;
    Mid1_10ac550() : Base_10ac550() {
        f_18 = 0u;
    }
};
struct Mid2_10ac550 : Mid1_10ac550 {
    ~Mid2_10ac550() override;
    Mid2_10ac550() : Mid1_10ac550() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_10ac550 : Mid2_10ac550 {
    ~Mid3_10ac550() override;
    Mid3_10ac550() : Mid2_10ac550() {
        ++EhContextCounters::Counter_33378c8;
    }
};
struct Mid4_10ac550 : Mid3_10ac550 {
    ~Mid4_10ac550() override;
    Mid4_10ac550() : Mid3_10ac550() {
        ++EhContextCounters::Counter_33378e0;
    }
};
struct Prod_10ac550 : Mid4_10ac550 {
    ~Prod_10ac550() override;
    Prod_10ac550() : Mid4_10ac550() {
    }
};

struct Base_10ac7e0 : EhFactoryHeap {
    virtual ~Base_10ac7e0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_10ac7e0();
};
struct Mid1_10ac7e0 : Base_10ac7e0 {
    ~Mid1_10ac7e0() override;
    Mid1_10ac7e0() : Base_10ac7e0() {
        f_18 = 0u;
    }
};
struct Mid2_10ac7e0 : Mid1_10ac7e0 {
    ~Mid2_10ac7e0() override;
    Mid2_10ac7e0() : Mid1_10ac7e0() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_10ac7e0 : Mid2_10ac7e0 {
    ~Mid3_10ac7e0() override;
    Mid3_10ac7e0() : Mid2_10ac7e0() {
        ++EhContextCounters::Counter_33378c8;
    }
};
struct Mid4_10ac7e0 : Mid3_10ac7e0 {
    ~Mid4_10ac7e0() override;
    Mid4_10ac7e0() : Mid3_10ac7e0() {
        ++EhContextCounters::Counter_33378e0;
    }
};
struct Prod_10ac7e0 : Mid4_10ac7e0 {
    ~Prod_10ac7e0() override;
    Prod_10ac7e0() : Mid4_10ac7e0() {
    }
};

struct Base_10b0660 : EhFactoryHeap {
    virtual ~Base_10b0660();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_10b0660();
};
struct Mid1_10b0660 : Base_10b0660 {
    ~Mid1_10b0660() override;
    Mid1_10b0660() : Base_10b0660() {
        f_18 = 0u;
    }
};
struct Mid2_10b0660 : Mid1_10b0660 {
    ~Mid2_10b0660() override;
    Mid2_10b0660() : Mid1_10b0660() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_10b0660 : Mid2_10b0660 {
    ~Mid3_10b0660() override;
    Mid3_10b0660() : Mid2_10b0660() {
        ++EhContextCounters::Counter_33378c8;
    }
};
struct Prod_10b0660 : Mid3_10b0660 {
    ~Prod_10b0660() override;
    Prod_10b0660() : Mid3_10b0660() {
        ++EhContextCounters::Counter_33388c0;
    }
};

struct Base_10b0f40 : EhFactoryHeap {
    virtual ~Base_10b0f40();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_10b0f40();
};
struct Mid1_10b0f40 : Base_10b0f40 {
    ~Mid1_10b0f40() override;
    Mid1_10b0f40() : Base_10b0f40() {
        f_18 = 0u;
    }
};
struct Mid2_10b0f40 : Mid1_10b0f40 {
    ~Mid2_10b0f40() override;
    Mid2_10b0f40() : Mid1_10b0f40() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_10b0f40 : Mid2_10b0f40 {
    ~Mid3_10b0f40() override;
    Mid3_10b0f40() : Mid2_10b0f40() {
        ++EhContextCounters::Counter_33378c8;
    }
};
struct Prod_10b0f40 : Mid3_10b0f40 {
    ~Prod_10b0f40() override;
    Prod_10b0f40() : Mid3_10b0f40() {
        ++EhContextCounters::Counter_33388c0;
    }
};

struct Base_10b11d0 : EhFactoryHeap {
    virtual ~Base_10b11d0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_10b11d0();
};
struct Mid1_10b11d0 : Base_10b11d0 {
    ~Mid1_10b11d0() override;
    Mid1_10b11d0() : Base_10b11d0() {
        f_18 = 0u;
    }
};
struct Mid2_10b11d0 : Mid1_10b11d0 {
    ~Mid2_10b11d0() override;
    Mid2_10b11d0() : Mid1_10b11d0() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_10b11d0 : Mid2_10b11d0 {
    ~Mid3_10b11d0() override;
    Mid3_10b11d0() : Mid2_10b11d0() {
        ++EhContextCounters::Counter_333acb0;
    }
};
struct Prod_10b11d0 : Mid3_10b11d0 {
    ~Prod_10b11d0() override;
    Prod_10b11d0() : Mid3_10b11d0() {
        ++EhContextCounters::Counter_33388d8;
    }
};

struct Base_10b19f0 : EhFactoryHeap {
    virtual ~Base_10b19f0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_10b19f0();
};
struct Mid1_10b19f0 : Base_10b19f0 {
    ~Mid1_10b19f0() override;
    Mid1_10b19f0() : Base_10b19f0() {
        f_18 = 0u;
    }
};
struct Mid2_10b19f0 : Mid1_10b19f0 {
    ~Mid2_10b19f0() override;
    Mid2_10b19f0() : Mid1_10b19f0() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_10b19f0 : Mid2_10b19f0 {
    ~Mid3_10b19f0() override;
    Mid3_10b19f0() : Mid2_10b19f0() {
        ++EhContextCounters::Counter_333acb0;
    }
};
struct Prod_10b19f0 : Mid3_10b19f0 {
    ~Prod_10b19f0() override;
    Prod_10b19f0() : Mid3_10b19f0() {
        ++EhContextCounters::Counter_33388d8;
    }
};

struct Base_10b2780 : EhFactoryHeap {
    virtual ~Base_10b2780();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_10b2780();
};
struct Mid1_10b2780 : Base_10b2780 {
    ~Mid1_10b2780() override;
    Mid1_10b2780() : Base_10b2780() {
        f_18 = 0u;
    }
};
struct Mid2_10b2780 : Mid1_10b2780 {
    ~Mid2_10b2780() override;
    Mid2_10b2780() : Mid1_10b2780() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_10b2780 : Mid2_10b2780 {
    ~Mid3_10b2780() override;
    Mid3_10b2780() : Mid2_10b2780() {
        ++EhContextCounters::Counter_3337990;
    }
};
struct Prod_10b2780 : Mid3_10b2780 {
    ~Prod_10b2780() override;
    Prod_10b2780() : Mid3_10b2780() {
        ++EhContextCounters::Counter_3338908;
    }
};

struct Base_10b32d0 : EhFactoryHeap {
    virtual ~Base_10b32d0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_10b32d0();
};
struct Mid1_10b32d0 : Base_10b32d0 {
    ~Mid1_10b32d0() override;
    Mid1_10b32d0() : Base_10b32d0() {
        f_18 = 0u;
    }
};
struct Mid2_10b32d0 : Mid1_10b32d0 {
    ~Mid2_10b32d0() override;
    Mid2_10b32d0() : Mid1_10b32d0() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_10b32d0 : Mid2_10b32d0 {
    ~Mid3_10b32d0() override;
    Mid3_10b32d0() : Mid2_10b32d0() {
        ++EhContextCounters::Counter_3337990;
    }
};
struct Prod_10b32d0 : Mid3_10b32d0 {
    ~Prod_10b32d0() override;
    Prod_10b32d0() : Mid3_10b32d0() {
        ++EhContextCounters::Counter_3338908;
    }
};

struct Base_10b3a40 : EhFactoryHeap {
    virtual ~Base_10b3a40();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_10b3a40();
};
struct Mid1_10b3a40 : Base_10b3a40 {
    ~Mid1_10b3a40() override;
    Mid1_10b3a40() : Base_10b3a40() {
        f_18 = 0u;
    }
};
struct Mid2_10b3a40 : Mid1_10b3a40 {
    ~Mid2_10b3a40() override;
    Mid2_10b3a40() : Mid1_10b3a40() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Prod_10b3a40 : Mid2_10b3a40 {
    ~Prod_10b3a40() override;
    Prod_10b3a40() : Mid2_10b3a40() {
        ++EhContextCounters::Counter_3338920;
    }
};

struct Base_10b4330 : EhFactoryHeap {
    virtual ~Base_10b4330();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_10b4330();
};
struct Mid1_10b4330 : Base_10b4330 {
    ~Mid1_10b4330() override;
    Mid1_10b4330() : Base_10b4330() {
        f_18 = 0u;
    }
};
struct Mid2_10b4330 : Mid1_10b4330 {
    ~Mid2_10b4330() override;
    Mid2_10b4330() : Mid1_10b4330() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Prod_10b4330 : Mid2_10b4330 {
    ~Prod_10b4330() override;
    Prod_10b4330() : Mid2_10b4330() {
        ++EhContextCounters::Counter_3338920;
    }
};

struct Base_10b49d0 : EhFactoryHeap {
    virtual ~Base_10b49d0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    std::uint8_t f_28;
    std::uint8_t unk29[0x7];  // 29
    Base_10b49d0();
};
struct Mid1_10b49d0 : Base_10b49d0 {
    ~Mid1_10b49d0() override;
    Mid1_10b49d0() : Base_10b49d0() {
        f_18 = 0u;
    }
};
struct Mid2_10b49d0 : Mid1_10b49d0 {
    ~Mid2_10b49d0() override;
    Mid2_10b49d0() : Mid1_10b49d0() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_10b49d0 : Mid2_10b49d0 {
    ~Mid3_10b49d0() override;
    Mid3_10b49d0() : Mid2_10b49d0() {
        ++EhContextCounters::Counter_3338b50;
    }
};
struct Prod_10b49d0 : Mid3_10b49d0 {
    ~Prod_10b49d0() override;
    Prod_10b49d0() : Mid3_10b49d0() {
        f_28 = 0u;
        ++EhContextCounters::Counter_3338938;
    }
};

struct Base_10b5730 : EhFactoryHeap {
    virtual ~Base_10b5730();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    std::uint8_t f_28;
    std::uint8_t unk29[0x7];  // 29
    Base_10b5730();
};
struct Mid1_10b5730 : Base_10b5730 {
    ~Mid1_10b5730() override;
    Mid1_10b5730() : Base_10b5730() {
        f_18 = 0u;
    }
};
struct Mid2_10b5730 : Mid1_10b5730 {
    ~Mid2_10b5730() override;
    Mid2_10b5730() : Mid1_10b5730() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3337858;
    }
};
struct Mid3_10b5730 : Mid2_10b5730 {
    ~Mid3_10b5730() override;
    Mid3_10b5730() : Mid2_10b5730() {
        ++EhContextCounters::Counter_3338b50;
    }
};
struct Prod_10b5730 : Mid3_10b5730 {
    ~Prod_10b5730() override;
    Prod_10b5730() : Mid3_10b5730() {
        f_28 = 0u;
        ++EhContextCounters::Counter_3338938;
    }
};

struct Base_10b5e10 : EhFactoryHeap {
    virtual ~Base_10b5e10();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10b5e10();
};
struct Mid1_10b5e10 : Base_10b5e10 {
    ~Mid1_10b5e10() override;
    Mid1_10b5e10() : Base_10b5e10() {
        f_18 = 0u;
    }
};
struct Mid2_10b5e10 : Mid1_10b5e10 {
    ~Mid2_10b5e10() override;
    Mid2_10b5e10() : Mid1_10b5e10() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10b5e10 : Mid2_10b5e10 {
    ~Prod_10b5e10() override;
    Prod_10b5e10() : Mid2_10b5e10() {
        ++EhContextCounters::Counter_3338950;
    }
};

struct Base_10b61a0 : EhFactoryHeap {
    virtual ~Base_10b61a0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10b61a0();
};
struct Mid1_10b61a0 : Base_10b61a0 {
    ~Mid1_10b61a0() override;
    Mid1_10b61a0() : Base_10b61a0() {
        f_18 = 0u;
    }
};
struct Mid2_10b61a0 : Mid1_10b61a0 {
    ~Mid2_10b61a0() override;
    Mid2_10b61a0() : Mid1_10b61a0() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10b61a0 : Mid2_10b61a0 {
    ~Prod_10b61a0() override;
    Prod_10b61a0() : Mid2_10b61a0() {
        ++EhContextCounters::Counter_3338950;
    }
};

struct Base_10b67a0 : EhFactoryHeap {
    virtual ~Base_10b67a0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10b67a0();
};
struct Mid1_10b67a0 : Base_10b67a0 {
    ~Mid1_10b67a0() override;
    Mid1_10b67a0() : Base_10b67a0() {
        f_18 = 0u;
    }
};
struct Mid2_10b67a0 : Mid1_10b67a0 {
    ~Mid2_10b67a0() override;
    Mid2_10b67a0() : Mid1_10b67a0() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Mid3_10b67a0 : Mid2_10b67a0 {
    ~Mid3_10b67a0() override;
    Mid3_10b67a0() : Mid2_10b67a0() {
        ++EhContextCounters::Counter_333acc8;
    }
};
struct Prod_10b67a0 : Mid3_10b67a0 {
    ~Prod_10b67a0() override;
    Prod_10b67a0() : Mid3_10b67a0() {
        ++EhContextCounters::Counter_3338968;
    }
};

struct Base_10b6d10 : EhFactoryHeap {
    virtual ~Base_10b6d10();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_10b6d10();
};
struct Mid1_10b6d10 : Base_10b6d10 {
    ~Mid1_10b6d10() override;
    Mid1_10b6d10() : Base_10b6d10() {
        f_18 = 0u;
    }
};
struct Mid2_10b6d10 : Mid1_10b6d10 {
    ~Mid2_10b6d10() override;
    Mid2_10b6d10() : Mid1_10b6d10() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Mid3_10b6d10 : Mid2_10b6d10 {
    ~Mid3_10b6d10() override;
    Mid3_10b6d10() : Mid2_10b6d10() {
        ++EhContextCounters::Counter_333acc8;
    }
};
struct Prod_10b6d10 : Mid3_10b6d10 {
    ~Prod_10b6d10() override;
    Prod_10b6d10() : Mid3_10b6d10() {
        ++EhContextCounters::Counter_3338968;
    }
};

struct Base_10b7190 : EhFactoryHeap {
    virtual ~Base_10b7190();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_10b7190();
};
struct Mid1_10b7190 : Base_10b7190 {
    ~Mid1_10b7190() override;
    Mid1_10b7190() : Base_10b7190() {
        f_18 = 0u;
    }
};
struct Mid2_10b7190 : Mid1_10b7190 {
    ~Mid2_10b7190() override;
    Mid2_10b7190() : Mid1_10b7190() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10b7190 : Mid2_10b7190 {
    ~Prod_10b7190() override;
    Prod_10b7190() : Mid2_10b7190() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3338980;
    }
};

struct Base_10b7520 : EhFactoryHeap {
    virtual ~Base_10b7520();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_10b7520();
};
struct Mid1_10b7520 : Base_10b7520 {
    ~Mid1_10b7520() override;
    Mid1_10b7520() : Base_10b7520() {
        f_18 = 0u;
    }
};
struct Mid2_10b7520 : Mid1_10b7520 {
    ~Mid2_10b7520() override;
    Mid2_10b7520() : Mid1_10b7520() {
        ++EhContextCounters::Counter_3337a68;
    }
};
struct Prod_10b7520 : Mid2_10b7520 {
    ~Prod_10b7520() override;
    Prod_10b7520() : Mid2_10b7520() {
        f_20 = 0u;
        ++EhContextCounters::Counter_3338980;
    }
};

struct EhContextCreateDerived5 {
    static void* Op108f880();
    static void* Op108fc60();
    static void* Op1090600();
    static void* Op1090740();
    static void* Op1092c60();
    static void* Op1093030();
    static void* Op109f1a0();
    static void* Op109f970();
    static void* Op109fea0();
    static void* Op10a0220();
    static void* Op10ac550();
    static void* Op10ac7e0();
    static void* Op10b0660();
    static void* Op10b0f40();
    static void* Op10b11d0();
    static void* Op10b19f0();
    static void* Op10b2780();
    static void* Op10b32d0();
    static void* Op10b3a40();
    static void* Op10b4330();
    static void* Op10b49d0();
    static void* Op10b5730();
    static void* Op10b5e10();
    static void* Op10b61a0();
    static void* Op10b67a0();
    static void* Op10b6d10();
    static void* Op10b7190();
    static void* Op10b7520();
};
