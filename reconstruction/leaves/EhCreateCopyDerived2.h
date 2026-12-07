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
struct Base_841330 : EhFactoryHeap {
    virtual ~Base_841330();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_841330(const Base_841330* src);
};
struct Mid_841330 : Base_841330 {
    ~Mid_841330() override;
    explicit Mid_841330(const Base_841330* src) : Base_841330(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_841330 : Mid_841330 {
    ~Prod_841330() override;
    explicit Prod_841330(const Prod_841330* src) : Mid_841330(src) {
    }
};

struct Base_8415e0 : EhFactoryHeap {
    virtual ~Base_8415e0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8415e0(const Base_8415e0* src);
};
struct Mid_8415e0 : Base_8415e0 {
    ~Mid_8415e0() override;
    explicit Mid_8415e0(const Base_8415e0* src) : Base_8415e0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8415e0 : Mid_8415e0 {
    ~Prod_8415e0() override;
    explicit Prod_8415e0(const Prod_8415e0* src) : Mid_8415e0(src) {
    }
};

struct Base_841880 : EhFactoryHeap {
    virtual ~Base_841880();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_841880(const Base_841880* src);
};
struct Mid_841880 : Base_841880 {
    ~Mid_841880() override;
    explicit Mid_841880(const Base_841880* src) : Base_841880(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_841880 : Mid_841880 {
    ~Prod_841880() override;
    explicit Prod_841880(const Prod_841880* src) : Mid_841880(src) {
    }
};

struct Base_841b60 : EhFactoryHeap {
    virtual ~Base_841b60();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_841b60(const Base_841b60* src);
};
struct Mid_841b60 : Base_841b60 {
    ~Mid_841b60() override;
    explicit Mid_841b60(const Base_841b60* src) : Base_841b60(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_841b60 : Mid_841b60 {
    ~Prod_841b60() override;
    explicit Prod_841b60(const Prod_841b60* src) : Mid_841b60(src) {
    }
};

struct Base_841e30 : EhFactoryHeap {
    virtual ~Base_841e30();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_841e30(const Base_841e30* src);
};
struct Mid_841e30 : Base_841e30 {
    ~Mid_841e30() override;
    explicit Mid_841e30(const Base_841e30* src) : Base_841e30(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_841e30 : Mid_841e30 {
    ~Prod_841e30() override;
    explicit Prod_841e30(const Prod_841e30* src) : Mid_841e30(src) {
    }
};

struct Base_842140 : EhFactoryHeap {
    virtual ~Base_842140();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_842140(const Base_842140* src);
};
struct Mid_842140 : Base_842140 {
    ~Mid_842140() override;
    explicit Mid_842140(const Base_842140* src) : Base_842140(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_842140 : Mid_842140 {
    ~Prod_842140() override;
    explicit Prod_842140(const Prod_842140* src) : Mid_842140(src) {
    }
};

struct Base_8423b0 : EhFactoryHeap {
    virtual ~Base_8423b0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8423b0(const Base_8423b0* src);
};
struct Mid_8423b0 : Base_8423b0 {
    ~Mid_8423b0() override;
    explicit Mid_8423b0(const Base_8423b0* src) : Base_8423b0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8423b0 : Mid_8423b0 {
    ~Prod_8423b0() override;
    explicit Prod_8423b0(const Prod_8423b0* src) : Mid_8423b0(src) {
    }
};

struct Base_8426c0 : EhFactoryHeap {
    virtual ~Base_8426c0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8426c0(const Base_8426c0* src);
};
struct Mid_8426c0 : Base_8426c0 {
    ~Mid_8426c0() override;
    explicit Mid_8426c0(const Base_8426c0* src) : Base_8426c0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8426c0 : Mid_8426c0 {
    ~Prod_8426c0() override;
    explicit Prod_8426c0(const Prod_8426c0* src) : Mid_8426c0(src) {
    }
};

struct Base_8429d0 : EhFactoryHeap {
    virtual ~Base_8429d0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8429d0(const Base_8429d0* src);
};
struct Mid_8429d0 : Base_8429d0 {
    ~Mid_8429d0() override;
    explicit Mid_8429d0(const Base_8429d0* src) : Base_8429d0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8429d0 : Mid_8429d0 {
    ~Prod_8429d0() override;
    explicit Prod_8429d0(const Prod_8429d0* src) : Mid_8429d0(src) {
    }
};

struct Base_842c60 : EhFactoryHeap {
    virtual ~Base_842c60();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_842c60(const Base_842c60* src);
};
struct Mid_842c60 : Base_842c60 {
    ~Mid_842c60() override;
    explicit Mid_842c60(const Base_842c60* src) : Base_842c60(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_842c60 : Mid_842c60 {
    ~Prod_842c60() override;
    explicit Prod_842c60(const Prod_842c60* src) : Mid_842c60(src) {
    }
};

struct Base_842f60 : EhFactoryHeap {
    virtual ~Base_842f60();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_842f60(const Base_842f60* src);
};
struct Mid_842f60 : Base_842f60 {
    ~Mid_842f60() override;
    explicit Mid_842f60(const Base_842f60* src) : Base_842f60(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_842f60 : Mid_842f60 {
    ~Prod_842f60() override;
    explicit Prod_842f60(const Prod_842f60* src) : Mid_842f60(src) {
    }
};

struct Base_8431c0 : EhFactoryHeap {
    virtual ~Base_8431c0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8431c0(const Base_8431c0* src);
};
struct Mid_8431c0 : Base_8431c0 {
    ~Mid_8431c0() override;
    explicit Mid_8431c0(const Base_8431c0* src) : Base_8431c0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8431c0 : Mid_8431c0 {
    ~Prod_8431c0() override;
    explicit Prod_8431c0(const Prod_8431c0* src) : Mid_8431c0(src) {
    }
};

struct Base_843430 : EhFactoryHeap {
    virtual ~Base_843430();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_843430(const Base_843430* src);
};
struct Mid_843430 : Base_843430 {
    ~Mid_843430() override;
    explicit Mid_843430(const Base_843430* src) : Base_843430(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_843430 : Mid_843430 {
    ~Prod_843430() override;
    explicit Prod_843430(const Prod_843430* src) : Mid_843430(src) {
    }
};

struct Base_843630 : EhFactoryHeap {
    virtual ~Base_843630();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_843630(const Base_843630* src);
};
struct Mid_843630 : Base_843630 {
    ~Mid_843630() override;
    explicit Mid_843630(const Base_843630* src) : Base_843630(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_843630 : Mid_843630 {
    ~Prod_843630() override;
    explicit Prod_843630(const Prod_843630* src) : Mid_843630(src) {
    }
};

struct Base_843940 : EhFactoryHeap {
    virtual ~Base_843940();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_843940(const Base_843940* src);
};
struct Mid_843940 : Base_843940 {
    ~Mid_843940() override;
    explicit Mid_843940(const Base_843940* src) : Base_843940(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_843940 : Mid_843940 {
    ~Prod_843940() override;
    explicit Prod_843940(const Prod_843940* src) : Mid_843940(src) {
    }
};

struct Base_843c50 : EhFactoryHeap {
    virtual ~Base_843c50();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_843c50(const Base_843c50* src);
};
struct Mid_843c50 : Base_843c50 {
    ~Mid_843c50() override;
    explicit Mid_843c50(const Base_843c50* src) : Base_843c50(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_843c50 : Mid_843c50 {
    ~Prod_843c50() override;
    explicit Prod_843c50(const Prod_843c50* src) : Mid_843c50(src) {
    }
};

struct Base_843ec0 : EhFactoryHeap {
    virtual ~Base_843ec0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_843ec0(const Base_843ec0* src);
};
struct Mid_843ec0 : Base_843ec0 {
    ~Mid_843ec0() override;
    explicit Mid_843ec0(const Base_843ec0* src) : Base_843ec0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_843ec0 : Mid_843ec0 {
    ~Prod_843ec0() override;
    explicit Prod_843ec0(const Prod_843ec0* src) : Mid_843ec0(src) {
    }
};

struct Base_8441d0 : EhFactoryHeap {
    virtual ~Base_8441d0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8441d0(const Base_8441d0* src);
};
struct Mid_8441d0 : Base_8441d0 {
    ~Mid_8441d0() override;
    explicit Mid_8441d0(const Base_8441d0* src) : Base_8441d0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8441d0 : Mid_8441d0 {
    ~Prod_8441d0() override;
    explicit Prod_8441d0(const Prod_8441d0* src) : Mid_8441d0(src) {
    }
};

struct Base_844470 : EhFactoryHeap {
    virtual ~Base_844470();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_844470(const Base_844470* src);
};
struct Mid_844470 : Base_844470 {
    ~Mid_844470() override;
    explicit Mid_844470(const Base_844470* src) : Base_844470(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_844470 : Mid_844470 {
    ~Prod_844470() override;
    explicit Prod_844470(const Prod_844470* src) : Mid_844470(src) {
    }
};

struct Base_844770 : EhFactoryHeap {
    virtual ~Base_844770();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_844770(const Base_844770* src);
};
struct Mid_844770 : Base_844770 {
    ~Mid_844770() override;
    explicit Mid_844770(const Base_844770* src) : Base_844770(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_844770 : Mid_844770 {
    ~Prod_844770() override;
    explicit Prod_844770(const Prod_844770* src) : Mid_844770(src) {
    }
};

struct Base_844a00 : EhFactoryHeap {
    virtual ~Base_844a00();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_844a00(const Base_844a00* src);
};
struct Mid_844a00 : Base_844a00 {
    ~Mid_844a00() override;
    explicit Mid_844a00(const Base_844a00* src) : Base_844a00(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_844a00 : Mid_844a00 {
    ~Prod_844a00() override;
    explicit Prod_844a00(const Prod_844a00* src) : Mid_844a00(src) {
    }
};

struct Base_844d00 : EhFactoryHeap {
    virtual ~Base_844d00();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_844d00(const Base_844d00* src);
};
struct Mid_844d00 : Base_844d00 {
    ~Mid_844d00() override;
    explicit Mid_844d00(const Base_844d00* src) : Base_844d00(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_844d00 : Mid_844d00 {
    ~Prod_844d00() override;
    explicit Prod_844d00(const Prod_844d00* src) : Mid_844d00(src) {
    }
};

struct Base_844f60 : EhFactoryHeap {
    virtual ~Base_844f60();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_844f60(const Base_844f60* src);
};
struct Mid_844f60 : Base_844f60 {
    ~Mid_844f60() override;
    explicit Mid_844f60(const Base_844f60* src) : Base_844f60(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_844f60 : Mid_844f60 {
    ~Prod_844f60() override;
    explicit Prod_844f60(const Prod_844f60* src) : Mid_844f60(src) {
    }
};

struct Base_845260 : EhFactoryHeap {
    virtual ~Base_845260();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_845260(const Base_845260* src);
};
struct Mid_845260 : Base_845260 {
    ~Mid_845260() override;
    explicit Mid_845260(const Base_845260* src) : Base_845260(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_845260 : Mid_845260 {
    ~Prod_845260() override;
    explicit Prod_845260(const Prod_845260* src) : Mid_845260(src) {
    }
};

struct Base_845510 : EhFactoryHeap {
    virtual ~Base_845510();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_845510(const Base_845510* src);
};
struct Mid_845510 : Base_845510 {
    ~Mid_845510() override;
    explicit Mid_845510(const Base_845510* src) : Base_845510(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_845510 : Mid_845510 {
    ~Prod_845510() override;
    explicit Prod_845510(const Prod_845510* src) : Mid_845510(src) {
    }
};

struct Base_845700 : EhFactoryHeap {
    virtual ~Base_845700();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_845700(const Base_845700* src);
};
struct Mid_845700 : Base_845700 {
    ~Mid_845700() override;
    explicit Mid_845700(const Base_845700* src) : Base_845700(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_845700 : Mid_845700 {
    ~Prod_845700() override;
    explicit Prod_845700(const Prod_845700* src) : Mid_845700(src) {
    }
};

struct Base_8459c0 : EhFactoryHeap {
    virtual ~Base_8459c0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8459c0(const Base_8459c0* src);
};
struct Mid_8459c0 : Base_8459c0 {
    ~Mid_8459c0() override;
    explicit Mid_8459c0(const Base_8459c0* src) : Base_8459c0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8459c0 : Mid_8459c0 {
    ~Prod_8459c0() override;
    explicit Prod_8459c0(const Prod_8459c0* src) : Mid_8459c0(src) {
    }
};

struct Base_845c10 : EhFactoryHeap {
    virtual ~Base_845c10();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_845c10(const Base_845c10* src);
};
struct Mid_845c10 : Base_845c10 {
    ~Mid_845c10() override;
    explicit Mid_845c10(const Base_845c10* src) : Base_845c10(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_845c10 : Mid_845c10 {
    ~Prod_845c10() override;
    explicit Prod_845c10(const Prod_845c10* src) : Mid_845c10(src) {
    }
};

struct Base_845f00 : EhFactoryHeap {
    virtual ~Base_845f00();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_845f00(const Base_845f00* src);
};
struct Mid_845f00 : Base_845f00 {
    ~Mid_845f00() override;
    explicit Mid_845f00(const Base_845f00* src) : Base_845f00(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_845f00 : Mid_845f00 {
    ~Prod_845f00() override;
    explicit Prod_845f00(const Prod_845f00* src) : Mid_845f00(src) {
    }
};

struct Base_846180 : EhFactoryHeap {
    virtual ~Base_846180();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_846180(const Base_846180* src);
};
struct Mid_846180 : Base_846180 {
    ~Mid_846180() override;
    explicit Mid_846180(const Base_846180* src) : Base_846180(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_846180 : Mid_846180 {
    ~Prod_846180() override;
    explicit Prod_846180(const Prod_846180* src) : Mid_846180(src) {
    }
};

struct EhCreateCopyDerived2 {
    static void* Op841330(const Prod_841330* src);
    static void* Op8415e0(const Prod_8415e0* src);
    static void* Op841880(const Prod_841880* src);
    static void* Op841b60(const Prod_841b60* src);
    static void* Op841e30(const Prod_841e30* src);
    static void* Op842140(const Prod_842140* src);
    static void* Op8423b0(const Prod_8423b0* src);
    static void* Op8426c0(const Prod_8426c0* src);
    static void* Op8429d0(const Prod_8429d0* src);
    static void* Op842c60(const Prod_842c60* src);
    static void* Op842f60(const Prod_842f60* src);
    static void* Op8431c0(const Prod_8431c0* src);
    static void* Op843430(const Prod_843430* src);
    static void* Op843630(const Prod_843630* src);
    static void* Op843940(const Prod_843940* src);
    static void* Op843c50(const Prod_843c50* src);
    static void* Op843ec0(const Prod_843ec0* src);
    static void* Op8441d0(const Prod_8441d0* src);
    static void* Op844470(const Prod_844470* src);
    static void* Op844770(const Prod_844770* src);
    static void* Op844a00(const Prod_844a00* src);
    static void* Op844d00(const Prod_844d00* src);
    static void* Op844f60(const Prod_844f60* src);
    static void* Op845260(const Prod_845260* src);
    static void* Op845510(const Prod_845510* src);
    static void* Op845700(const Prod_845700* src);
    static void* Op8459c0(const Prod_8459c0* src);
    static void* Op845c10(const Prod_845c10* src);
    static void* Op845f00(const Prod_845f00* src);
    static void* Op846180(const Prod_846180* src);
};
