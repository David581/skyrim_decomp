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

// Each Base_<rva>, Mid_<rva> and Prod_<rva> stands for the classes one factory builds: each has its own
// constructor and vtable as callees, so equal layouts here do not make them one type. Whether some of these
// classes share a real base class is not recovered.
struct Base_846490 : EhFactoryHeap {
    virtual ~Base_846490();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_846490(const Base_846490* src);
};
struct Mid_846490 : Base_846490 {
    ~Mid_846490() override;
    explicit Mid_846490(const Base_846490* src) : Base_846490(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_846490 : Mid_846490 {
    ~Prod_846490() override;
    explicit Prod_846490(const Prod_846490* src) : Mid_846490(src) {
    }
};

struct Base_8467a0 : EhFactoryHeap {
    virtual ~Base_8467a0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8467a0(const Base_8467a0* src);
};
struct Mid_8467a0 : Base_8467a0 {
    ~Mid_8467a0() override;
    explicit Mid_8467a0(const Base_8467a0* src) : Base_8467a0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8467a0 : Mid_8467a0 {
    ~Prod_8467a0() override;
    explicit Prod_8467a0(const Prod_8467a0* src) : Mid_8467a0(src) {
    }
};

struct Base_846a40 : EhFactoryHeap {
    virtual ~Base_846a40();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_846a40(const Base_846a40* src);
};
struct Mid_846a40 : Base_846a40 {
    ~Mid_846a40() override;
    explicit Mid_846a40(const Base_846a40* src) : Base_846a40(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_846a40 : Mid_846a40 {
    ~Prod_846a40() override;
    explicit Prod_846a40(const Prod_846a40* src) : Mid_846a40(src) {
    }
};

struct Base_846d20 : EhFactoryHeap {
    virtual ~Base_846d20();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_846d20(const Base_846d20* src);
};
struct Mid_846d20 : Base_846d20 {
    ~Mid_846d20() override;
    explicit Mid_846d20(const Base_846d20* src) : Base_846d20(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_846d20 : Mid_846d20 {
    ~Prod_846d20() override;
    explicit Prod_846d20(const Prod_846d20* src) : Mid_846d20(src) {
    }
};

struct Base_846fe0 : EhFactoryHeap {
    virtual ~Base_846fe0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_846fe0(const Base_846fe0* src);
};
struct Mid_846fe0 : Base_846fe0 {
    ~Mid_846fe0() override;
    explicit Mid_846fe0(const Base_846fe0* src) : Base_846fe0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_846fe0 : Mid_846fe0 {
    ~Prod_846fe0() override;
    explicit Prod_846fe0(const Prod_846fe0* src) : Mid_846fe0(src) {
    }
};

struct Base_8472f0 : EhFactoryHeap {
    virtual ~Base_8472f0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8472f0(const Base_8472f0* src);
};
struct Mid_8472f0 : Base_8472f0 {
    ~Mid_8472f0() override;
    explicit Mid_8472f0(const Base_8472f0* src) : Base_8472f0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8472f0 : Mid_8472f0 {
    ~Prod_8472f0() override;
    explicit Prod_8472f0(const Prod_8472f0* src) : Mid_8472f0(src) {
    }
};

struct Base_8475c0 : EhFactoryHeap {
    virtual ~Base_8475c0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8475c0(const Base_8475c0* src);
};
struct Mid_8475c0 : Base_8475c0 {
    ~Mid_8475c0() override;
    explicit Mid_8475c0(const Base_8475c0* src) : Base_8475c0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8475c0 : Mid_8475c0 {
    ~Prod_8475c0() override;
    explicit Prod_8475c0(const Prod_8475c0* src) : Mid_8475c0(src) {
    }
};

struct Base_847840 : EhFactoryHeap {
    virtual ~Base_847840();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_847840(const Base_847840* src);
};
struct Mid_847840 : Base_847840 {
    ~Mid_847840() override;
    explicit Mid_847840(const Base_847840* src) : Base_847840(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_847840 : Mid_847840 {
    ~Prod_847840() override;
    explicit Prod_847840(const Prod_847840* src) : Mid_847840(src) {
    }
};

struct Base_847a80 : EhFactoryHeap {
    virtual ~Base_847a80();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_847a80(const Base_847a80* src);
};
struct Mid_847a80 : Base_847a80 {
    ~Mid_847a80() override;
    explicit Mid_847a80(const Base_847a80* src) : Base_847a80(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_847a80 : Mid_847a80 {
    ~Prod_847a80() override;
    explicit Prod_847a80(const Prod_847a80* src) : Mid_847a80(src) {
    }
};

struct Base_847e00 : EhFactoryHeap {
    virtual ~Base_847e00();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_847e00(const Base_847e00* src);
};
struct Mid_847e00 : Base_847e00 {
    ~Mid_847e00() override;
    explicit Mid_847e00(const Base_847e00* src) : Base_847e00(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_847e00 : Mid_847e00 {
    ~Prod_847e00() override;
    explicit Prod_847e00(const Prod_847e00* src) : Mid_847e00(src) {
    }
};

struct Base_8480e0 : EhFactoryHeap {
    virtual ~Base_8480e0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8480e0(const Base_8480e0* src);
};
struct Mid_8480e0 : Base_8480e0 {
    ~Mid_8480e0() override;
    explicit Mid_8480e0(const Base_8480e0* src) : Base_8480e0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8480e0 : Mid_8480e0 {
    ~Prod_8480e0() override;
    explicit Prod_8480e0(const Prod_8480e0* src) : Mid_8480e0(src) {
    }
};

struct Base_848380 : EhFactoryHeap {
    virtual ~Base_848380();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_848380(const Base_848380* src);
};
struct Mid_848380 : Base_848380 {
    ~Mid_848380() override;
    explicit Mid_848380(const Base_848380* src) : Base_848380(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_848380 : Mid_848380 {
    ~Prod_848380() override;
    explicit Prod_848380(const Prod_848380* src) : Mid_848380(src) {
    }
};

struct Base_848690 : EhFactoryHeap {
    virtual ~Base_848690();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_848690(const Base_848690* src);
};
struct Mid_848690 : Base_848690 {
    ~Mid_848690() override;
    explicit Mid_848690(const Base_848690* src) : Base_848690(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_848690 : Mid_848690 {
    ~Prod_848690() override;
    explicit Prod_848690(const Prod_848690* src) : Mid_848690(src) {
    }
};

struct Base_848900 : EhFactoryHeap {
    virtual ~Base_848900();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_848900(const Base_848900* src);
};
struct Mid_848900 : Base_848900 {
    ~Mid_848900() override;
    explicit Mid_848900(const Base_848900* src) : Base_848900(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_848900 : Mid_848900 {
    ~Prod_848900() override;
    explicit Prod_848900(const Prod_848900* src) : Mid_848900(src) {
    }
};

struct Base_848c30 : EhFactoryHeap {
    virtual ~Base_848c30();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_848c30(const Base_848c30* src);
};
struct Mid_848c30 : Base_848c30 {
    ~Mid_848c30() override;
    explicit Mid_848c30(const Base_848c30* src) : Base_848c30(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_848c30 : Mid_848c30 {
    ~Prod_848c30() override;
    explicit Prod_848c30(const Prod_848c30* src) : Mid_848c30(src) {
    }
};

struct Base_848ef0 : EhFactoryHeap {
    virtual ~Base_848ef0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_848ef0(const Base_848ef0* src);
};
struct Mid_848ef0 : Base_848ef0 {
    ~Mid_848ef0() override;
    explicit Mid_848ef0(const Base_848ef0* src) : Base_848ef0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_848ef0 : Mid_848ef0 {
    ~Prod_848ef0() override;
    explicit Prod_848ef0(const Prod_848ef0* src) : Mid_848ef0(src) {
    }
};

struct Base_849150 : EhFactoryHeap {
    virtual ~Base_849150();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_849150(const Base_849150* src);
};
struct Mid_849150 : Base_849150 {
    ~Mid_849150() override;
    explicit Mid_849150(const Base_849150* src) : Base_849150(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_849150 : Mid_849150 {
    ~Prod_849150() override;
    explicit Prod_849150(const Prod_849150* src) : Mid_849150(src) {
    }
};

struct Base_849430 : EhFactoryHeap {
    virtual ~Base_849430();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_849430(const Base_849430* src);
};
struct Mid_849430 : Base_849430 {
    ~Mid_849430() override;
    explicit Mid_849430(const Base_849430* src) : Base_849430(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_849430 : Mid_849430 {
    ~Prod_849430() override;
    explicit Prod_849430(const Prod_849430* src) : Mid_849430(src) {
    }
};

struct Base_8496a0 : EhFactoryHeap {
    virtual ~Base_8496a0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8496a0(const Base_8496a0* src);
};
struct Mid_8496a0 : Base_8496a0 {
    ~Mid_8496a0() override;
    explicit Mid_8496a0(const Base_8496a0* src) : Base_8496a0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8496a0 : Mid_8496a0 {
    ~Prod_8496a0() override;
    explicit Prod_8496a0(const Prod_8496a0* src) : Mid_8496a0(src) {
    }
};

struct EhCreateCopyDerived3 {
    static void* Op846490(const Prod_846490* src);
    static void* Op8467a0(const Prod_8467a0* src);
    static void* Op846a40(const Prod_846a40* src);
    static void* Op846d20(const Prod_846d20* src);
    static void* Op846fe0(const Prod_846fe0* src);
    static void* Op8472f0(const Prod_8472f0* src);
    static void* Op8475c0(const Prod_8475c0* src);
    static void* Op847840(const Prod_847840* src);
    static void* Op847a80(const Prod_847a80* src);
    static void* Op847e00(const Prod_847e00* src);
    static void* Op8480e0(const Prod_8480e0* src);
    static void* Op848380(const Prod_848380* src);
    static void* Op848690(const Prod_848690* src);
    static void* Op848900(const Prod_848900* src);
    static void* Op848c30(const Prod_848c30* src);
    static void* Op848ef0(const Prod_848ef0* src);
    static void* Op849150(const Prod_849150* src);
    static void* Op849430(const Prod_849430* src);
    static void* Op8496a0(const Prod_8496a0* src);
};
