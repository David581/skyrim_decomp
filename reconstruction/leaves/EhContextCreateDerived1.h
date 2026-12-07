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
struct Base_eee9c0 : EhFactoryHeap {
    virtual ~Base_eee9c0();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    std::uint64_t f_20;
    Base_eee9c0();
};
struct Prod_eee9c0 : Base_eee9c0 {
    ~Prod_eee9c0() override;
    Prod_eee9c0() : Base_eee9c0() {
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_eeed70 : EhFactoryHeap {
    virtual ~Base_eeed70();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    std::uint64_t f_20;
    Base_eeed70();
};
struct Prod_eeed70 : Base_eeed70 {
    ~Prod_eeed70() override;
    Prod_eeed70() : Base_eeed70() {
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_ef71e0 : EhFactoryHeap {
    virtual ~Base_ef71e0();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_ef71e0();
};
struct Prod_ef71e0 : Base_ef71e0 {
    ~Prod_ef71e0() override;
    Prod_ef71e0() : Base_ef71e0() {
        f_18 = 0u;
    }
};

struct Base_ef7310 : EhFactoryHeap {
    virtual ~Base_ef7310();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    Base_ef7310();
};
struct Prod_ef7310 : Base_ef7310 {
    ~Prod_ef7310() override;
    Prod_ef7310() : Base_ef7310() {
        f_18 = 0u;
    }
};

struct Base_ef99b0 : EhFactoryHeap {
    virtual ~Base_ef99b0();
    std::uint8_t unk08[0x8];  // 08
    std::uint64_t f_10;
    Base_ef99b0();
};
struct Prod_ef99b0 : Base_ef99b0 {
    ~Prod_ef99b0() override;
    Prod_ef99b0() : Base_ef99b0() {
        f_10 = 0u;
    }
};

struct Base_ef9b90 : EhFactoryHeap {
    virtual ~Base_ef9b90();
    std::uint8_t unk08[0x8];  // 08
    std::uint64_t f_10;
    Base_ef9b90();
};
struct Prod_ef9b90 : Base_ef9b90 {
    ~Prod_ef9b90() override;
    Prod_ef9b90() : Base_ef9b90() {
        f_10 = 0u;
    }
};

struct Base_f073d0 : EhFactoryHeap {
    virtual ~Base_f073d0();
    std::uint8_t unk08[0x8];  // 08
    std::uint32_t f_10;
    std::uint8_t unk14[0x4];  // 14
    std::uint64_t f_18;
    std::uint8_t unk20[0x8];  // 20
    Base_f073d0();
};
struct Prod_f073d0 : Base_f073d0 {
    ~Prod_f073d0() override;
    Prod_f073d0() : Base_f073d0() {
        f_18 = 0u;
        f_10 = 0u;
    }
};

struct Base_f08f10 : EhFactoryHeap {
    virtual ~Base_f08f10();
    std::uint8_t unk08[0x8];  // 08
    std::uint32_t f_10;
    std::uint8_t unk14[0x4];  // 14
    std::uint64_t f_18;
    std::uint8_t unk20[0x8];  // 20
    Base_f08f10();
};
struct Prod_f08f10 : Base_f08f10 {
    ~Prod_f08f10() override;
    Prod_f08f10() : Base_f08f10() {
        f_18 = 0u;
        f_10 = 0u;
    }
};

struct Base_f0fb70 : EhFactoryHeap {
    virtual ~Base_f0fb70();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_f0fb70();
};
struct Prod_f0fb70 : Base_f0fb70 {
    ~Prod_f0fb70() override;
    Prod_f0fb70() : Base_f0fb70() {
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_f0fc30 : EhFactoryHeap {
    virtual ~Base_f0fc30();
    std::uint8_t unk08[0x10];  // 08
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t unk24[0x4];  // 24
    Base_f0fc30();
};
struct Prod_f0fc30 : Base_f0fc30 {
    ~Prod_f0fc30() override;
    Prod_f0fc30() : Base_f0fc30() {
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_f11520 : EhFactoryHeap {
    virtual ~Base_f11520();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    std::uint64_t f_20;
    Base_f11520();
};
struct Prod_f11520 : Base_f11520 {
    ~Prod_f11520() override;
    Prod_f11520() : Base_f11520() {
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_f11890 : EhFactoryHeap {
    virtual ~Base_f11890();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    std::uint64_t f_20;
    Base_f11890();
};
struct Prod_f11890 : Base_f11890 {
    ~Prod_f11890() override;
    Prod_f11890() : Base_f11890() {
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_f12200 : EhFactoryHeap {
    virtual ~Base_f12200();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    Base_f12200();
};
struct Prod_f12200 : Base_f12200 {
    ~Prod_f12200() override;
    Prod_f12200() : Base_f12200() {
        f_18 = 0u;
    }
};

struct Base_f122c0 : EhFactoryHeap {
    virtual ~Base_f122c0();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    Base_f122c0();
};
struct Prod_f122c0 : Base_f122c0 {
    ~Prod_f122c0() override;
    Prod_f122c0() : Base_f122c0() {
        f_18 = 0u;
    }
};

struct Base_f12770 : EhFactoryHeap {
    virtual ~Base_f12770();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    std::uint64_t f_20;
    Base_f12770();
};
struct Prod_f12770 : Base_f12770 {
    ~Prod_f12770() override;
    Prod_f12770() : Base_f12770() {
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_f129b0 : EhFactoryHeap {
    virtual ~Base_f129b0();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    std::uint64_t f_20;
    Base_f129b0();
};
struct Prod_f129b0 : Base_f129b0 {
    ~Prod_f129b0() override;
    Prod_f129b0() : Base_f129b0() {
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_f16bb0 : EhFactoryHeap {
    virtual ~Base_f16bb0();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    std::uint64_t f_20;
    std::uint32_t f_28;
    std::uint8_t unk2C[0x4];  // 2C
    Base_f16bb0();
};
struct Prod_f16bb0 : Base_f16bb0 {
    ~Prod_f16bb0() override;
    Prod_f16bb0() : Base_f16bb0() {
        f_20 = 0u;
        f_18 = 0u;
        f_28 = 0xffffffffu;
    }
};

struct Base_f16ef0 : EhFactoryHeap {
    virtual ~Base_f16ef0();
    std::uint8_t unk08[0x10];  // 08
    std::uint32_t f_18;
    std::uint8_t unk1C[0x4];  // 1C
    std::uint64_t f_20;
    std::uint32_t f_28;
    std::uint8_t unk2C[0x4];  // 2C
    Base_f16ef0();
};
struct Prod_f16ef0 : Base_f16ef0 {
    ~Prod_f16ef0() override;
    Prod_f16ef0() : Base_f16ef0() {
        f_20 = 0u;
        f_18 = 0u;
        f_28 = 0xffffffffu;
    }
};

struct Base_f17350 : EhFactoryHeap {
    virtual ~Base_f17350();
    std::uint8_t unk08[0x68];  // 08
    std::uint32_t f_70;
    std::uint8_t unk74[0x4];  // 74
    std::uint64_t f_78;
    Base_f17350();
};
struct Prod_f17350 : Base_f17350 {
    ~Prod_f17350() override;
    Prod_f17350() : Base_f17350() {
        f_70 = 0u;
        f_78 = 0u;
    }
};

struct Base_f17950 : EhFactoryHeap {
    virtual ~Base_f17950();
    std::uint8_t unk08[0x68];  // 08
    std::uint32_t f_70;
    std::uint8_t unk74[0x4];  // 74
    std::uint64_t f_78;
    Base_f17950();
};
struct Prod_f17950 : Base_f17950 {
    ~Prod_f17950() override;
    Prod_f17950() : Base_f17950() {
        f_70 = 0u;
        f_78 = 0u;
    }
};

struct EhContextCreateDerived1 {
    static void* Opeee9c0();
    static void* Opeeed70();
    static void* Opef71e0();
    static void* Opef7310();
    static void* Opef99b0();
    static void* Opef9b90();
    static void* Opf073d0();
    static void* Opf08f10();
    static void* Opf0fb70();
    static void* Opf0fc30();
    static void* Opf11520();
    static void* Opf11890();
    static void* Opf12200();
    static void* Opf122c0();
    static void* Opf12770();
    static void* Opf129b0();
    static void* Opf16bb0();
    static void* Opf16ef0();
    static void* Opf17350();
    static void* Opf17950();
};
