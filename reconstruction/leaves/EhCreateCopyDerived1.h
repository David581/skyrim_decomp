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
struct Base_82d490 : EhFactoryHeap {
    virtual ~Base_82d490();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint8_t unk34[0x4];  // 34
    explicit Base_82d490(const Base_82d490* src);
};
struct Prod_82d490 : Base_82d490 {
    ~Prod_82d490() override;
    explicit Prod_82d490(const Prod_82d490* src) : Base_82d490(src) {
        f_30 = src->f_30;
    }
};

struct Base_82d9b0 : EhFactoryHeap {
    virtual ~Base_82d9b0();
    std::uint8_t unk08[0x28];  // 08
    std::uint64_t f_30;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    explicit Base_82d9b0(const Base_82d9b0* src);
};
struct Mid_82d9b0 : Base_82d9b0 {
    ~Mid_82d9b0() override;
    explicit Mid_82d9b0(const Base_82d9b0* src) : Base_82d9b0(src) {
        f_30 = src->f_30;
    }
};
struct Prod_82d9b0 : Mid_82d9b0 {
    ~Prod_82d9b0() override;
    explicit Prod_82d9b0(const Prod_82d9b0* src) : Mid_82d9b0(src) {
        f_38 = src->f_38;
        f_3c = src->f_3c;
    }
};

struct Base_82dec0 : EhFactoryHeap {
    virtual ~Base_82dec0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint8_t unk34[0x4];  // 34
    explicit Base_82dec0(const Base_82dec0* src);
};
struct Prod_82dec0 : Base_82dec0 {
    ~Prod_82dec0() override;
    explicit Prod_82dec0(const Prod_82dec0* src) : Base_82dec0(src) {
        f_30 = src->f_30;
    }
};

struct Base_82e140 : EhFactoryHeap {
    virtual ~Base_82e140();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint8_t unk34[0x4];  // 34
    explicit Base_82e140(const Base_82e140* src);
};
struct Mid_82e140 : Base_82e140 {
    ~Mid_82e140() override;
    explicit Mid_82e140(const Base_82e140* src) : Base_82e140(src) {
        f_30 = src->f_30;
    }
};
struct Prod_82e140 : Mid_82e140 {
    ~Prod_82e140() override;
    explicit Prod_82e140(const Prod_82e140* src) : Mid_82e140(src) {
    }
};

struct Base_82e4e0 : EhFactoryHeap {
    virtual ~Base_82e4e0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint8_t unk34[0x4];  // 34
    explicit Base_82e4e0(const Base_82e4e0* src);
};
struct Prod_82e4e0 : Base_82e4e0 {
    ~Prod_82e4e0() override;
    explicit Prod_82e4e0(const Prod_82e4e0* src) : Base_82e4e0(src) {
        f_30 = src->f_30;
    }
};

struct Base_83c830 : EhFactoryHeap {
    virtual ~Base_83c830();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83c830(const Base_83c830* src);
};
struct Mid_83c830 : Base_83c830 {
    ~Mid_83c830() override;
    explicit Mid_83c830(const Base_83c830* src) : Base_83c830(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83c830 : Mid_83c830 {
    ~Prod_83c830() override;
    explicit Prod_83c830(const Prod_83c830* src) : Mid_83c830(src) {
    }
};

struct Base_83ca40 : EhFactoryHeap {
    virtual ~Base_83ca40();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83ca40(const Base_83ca40* src);
};
struct Mid_83ca40 : Base_83ca40 {
    ~Mid_83ca40() override;
    explicit Mid_83ca40(const Base_83ca40* src) : Base_83ca40(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83ca40 : Mid_83ca40 {
    ~Prod_83ca40() override;
    explicit Prod_83ca40(const Prod_83ca40* src) : Mid_83ca40(src) {
    }
};

struct Base_83cd50 : EhFactoryHeap {
    virtual ~Base_83cd50();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83cd50(const Base_83cd50* src);
};
struct Mid_83cd50 : Base_83cd50 {
    ~Mid_83cd50() override;
    explicit Mid_83cd50(const Base_83cd50* src) : Base_83cd50(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83cd50 : Mid_83cd50 {
    ~Prod_83cd50() override;
    explicit Prod_83cd50(const Prod_83cd50* src) : Mid_83cd50(src) {
    }
};

struct Base_83d060 : EhFactoryHeap {
    virtual ~Base_83d060();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83d060(const Base_83d060* src);
};
struct Mid_83d060 : Base_83d060 {
    ~Mid_83d060() override;
    explicit Mid_83d060(const Base_83d060* src) : Base_83d060(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83d060 : Mid_83d060 {
    ~Prod_83d060() override;
    explicit Prod_83d060(const Prod_83d060* src) : Mid_83d060(src) {
    }
};

struct Base_83d300 : EhFactoryHeap {
    virtual ~Base_83d300();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83d300(const Base_83d300* src);
};
struct Mid_83d300 : Base_83d300 {
    ~Mid_83d300() override;
    explicit Mid_83d300(const Base_83d300* src) : Base_83d300(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83d300 : Mid_83d300 {
    ~Prod_83d300() override;
    explicit Prod_83d300(const Prod_83d300* src) : Mid_83d300(src) {
    }
};

struct Base_83d610 : EhFactoryHeap {
    virtual ~Base_83d610();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83d610(const Base_83d610* src);
};
struct Mid_83d610 : Base_83d610 {
    ~Mid_83d610() override;
    explicit Mid_83d610(const Base_83d610* src) : Base_83d610(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83d610 : Mid_83d610 {
    ~Prod_83d610() override;
    explicit Prod_83d610(const Prod_83d610* src) : Mid_83d610(src) {
    }
};

struct Base_83d8b0 : EhFactoryHeap {
    virtual ~Base_83d8b0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83d8b0(const Base_83d8b0* src);
};
struct Mid_83d8b0 : Base_83d8b0 {
    ~Mid_83d8b0() override;
    explicit Mid_83d8b0(const Base_83d8b0* src) : Base_83d8b0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83d8b0 : Mid_83d8b0 {
    ~Prod_83d8b0() override;
    explicit Prod_83d8b0(const Prod_83d8b0* src) : Mid_83d8b0(src) {
    }
};

struct Base_83db90 : EhFactoryHeap {
    virtual ~Base_83db90();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83db90(const Base_83db90* src);
};
struct Mid_83db90 : Base_83db90 {
    ~Mid_83db90() override;
    explicit Mid_83db90(const Base_83db90* src) : Base_83db90(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83db90 : Mid_83db90 {
    ~Prod_83db90() override;
    explicit Prod_83db90(const Prod_83db90* src) : Mid_83db90(src) {
    }
};

struct Base_83de30 : EhFactoryHeap {
    virtual ~Base_83de30();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83de30(const Base_83de30* src);
};
struct Mid_83de30 : Base_83de30 {
    ~Mid_83de30() override;
    explicit Mid_83de30(const Base_83de30* src) : Base_83de30(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83de30 : Mid_83de30 {
    ~Prod_83de30() override;
    explicit Prod_83de30(const Prod_83de30* src) : Mid_83de30(src) {
    }
};

struct Base_83e1e0 : EhFactoryHeap {
    virtual ~Base_83e1e0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83e1e0(const Base_83e1e0* src);
};
struct Mid_83e1e0 : Base_83e1e0 {
    ~Mid_83e1e0() override;
    explicit Mid_83e1e0(const Base_83e1e0* src) : Base_83e1e0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83e1e0 : Mid_83e1e0 {
    ~Prod_83e1e0() override;
    explicit Prod_83e1e0(const Prod_83e1e0* src) : Mid_83e1e0(src) {
    }
};

struct Base_83e530 : EhFactoryHeap {
    virtual ~Base_83e530();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83e530(const Base_83e530* src);
};
struct Mid_83e530 : Base_83e530 {
    ~Mid_83e530() override;
    explicit Mid_83e530(const Base_83e530* src) : Base_83e530(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83e530 : Mid_83e530 {
    ~Prod_83e530() override;
    explicit Prod_83e530(const Prod_83e530* src) : Mid_83e530(src) {
    }
};

struct Base_83e840 : EhFactoryHeap {
    virtual ~Base_83e840();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83e840(const Base_83e840* src);
};
struct Mid_83e840 : Base_83e840 {
    ~Mid_83e840() override;
    explicit Mid_83e840(const Base_83e840* src) : Base_83e840(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83e840 : Mid_83e840 {
    ~Prod_83e840() override;
    explicit Prod_83e840(const Prod_83e840* src) : Mid_83e840(src) {
    }
};

struct Base_83eb30 : EhFactoryHeap {
    virtual ~Base_83eb30();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83eb30(const Base_83eb30* src);
};
struct Mid_83eb30 : Base_83eb30 {
    ~Mid_83eb30() override;
    explicit Mid_83eb30(const Base_83eb30* src) : Base_83eb30(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83eb30 : Mid_83eb30 {
    ~Prod_83eb30() override;
    explicit Prod_83eb30(const Prod_83eb30* src) : Mid_83eb30(src) {
    }
};

struct Base_83edb0 : EhFactoryHeap {
    virtual ~Base_83edb0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83edb0(const Base_83edb0* src);
};
struct Mid_83edb0 : Base_83edb0 {
    ~Mid_83edb0() override;
    explicit Mid_83edb0(const Base_83edb0* src) : Base_83edb0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83edb0 : Mid_83edb0 {
    ~Prod_83edb0() override;
    explicit Prod_83edb0(const Prod_83edb0* src) : Mid_83edb0(src) {
    }
};

struct Base_83f110 : EhFactoryHeap {
    virtual ~Base_83f110();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83f110(const Base_83f110* src);
};
struct Mid_83f110 : Base_83f110 {
    ~Mid_83f110() override;
    explicit Mid_83f110(const Base_83f110* src) : Base_83f110(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83f110 : Mid_83f110 {
    ~Prod_83f110() override;
    explicit Prod_83f110(const Prod_83f110* src) : Mid_83f110(src) {
    }
};

struct Base_83f430 : EhFactoryHeap {
    virtual ~Base_83f430();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83f430(const Base_83f430* src);
};
struct Mid_83f430 : Base_83f430 {
    ~Mid_83f430() override;
    explicit Mid_83f430(const Base_83f430* src) : Base_83f430(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83f430 : Mid_83f430 {
    ~Prod_83f430() override;
    explicit Prod_83f430(const Prod_83f430* src) : Mid_83f430(src) {
    }
};

struct Base_83f7c0 : EhFactoryHeap {
    virtual ~Base_83f7c0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83f7c0(const Base_83f7c0* src);
};
struct Mid_83f7c0 : Base_83f7c0 {
    ~Mid_83f7c0() override;
    explicit Mid_83f7c0(const Base_83f7c0* src) : Base_83f7c0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83f7c0 : Mid_83f7c0 {
    ~Prod_83f7c0() override;
    explicit Prod_83f7c0(const Prod_83f7c0* src) : Mid_83f7c0(src) {
    }
};

struct Base_83fb30 : EhFactoryHeap {
    virtual ~Base_83fb30();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83fb30(const Base_83fb30* src);
};
struct Mid_83fb30 : Base_83fb30 {
    ~Mid_83fb30() override;
    explicit Mid_83fb30(const Base_83fb30* src) : Base_83fb30(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83fb30 : Mid_83fb30 {
    ~Prod_83fb30() override;
    explicit Prod_83fb30(const Prod_83fb30* src) : Mid_83fb30(src) {
    }
};

struct Base_83fe40 : EhFactoryHeap {
    virtual ~Base_83fe40();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_83fe40(const Base_83fe40* src);
};
struct Mid_83fe40 : Base_83fe40 {
    ~Mid_83fe40() override;
    explicit Mid_83fe40(const Base_83fe40* src) : Base_83fe40(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_83fe40 : Mid_83fe40 {
    ~Prod_83fe40() override;
    explicit Prod_83fe40(const Prod_83fe40* src) : Mid_83fe40(src) {
    }
};

struct Base_8401f0 : EhFactoryHeap {
    virtual ~Base_8401f0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8401f0(const Base_8401f0* src);
};
struct Mid_8401f0 : Base_8401f0 {
    ~Mid_8401f0() override;
    explicit Mid_8401f0(const Base_8401f0* src) : Base_8401f0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8401f0 : Mid_8401f0 {
    ~Prod_8401f0() override;
    explicit Prod_8401f0(const Prod_8401f0* src) : Mid_8401f0(src) {
    }
};

struct Base_8404d0 : EhFactoryHeap {
    virtual ~Base_8404d0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8404d0(const Base_8404d0* src);
};
struct Mid_8404d0 : Base_8404d0 {
    ~Mid_8404d0() override;
    explicit Mid_8404d0(const Base_8404d0* src) : Base_8404d0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8404d0 : Mid_8404d0 {
    ~Prod_8404d0() override;
    explicit Prod_8404d0(const Prod_8404d0* src) : Mid_8404d0(src) {
    }
};

struct Base_8407e0 : EhFactoryHeap {
    virtual ~Base_8407e0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8407e0(const Base_8407e0* src);
};
struct Mid_8407e0 : Base_8407e0 {
    ~Mid_8407e0() override;
    explicit Mid_8407e0(const Base_8407e0* src) : Base_8407e0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8407e0 : Mid_8407e0 {
    ~Prod_8407e0() override;
    explicit Prod_8407e0(const Prod_8407e0* src) : Mid_8407e0(src) {
    }
};

struct Base_840a80 : EhFactoryHeap {
    virtual ~Base_840a80();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_840a80(const Base_840a80* src);
};
struct Mid_840a80 : Base_840a80 {
    ~Mid_840a80() override;
    explicit Mid_840a80(const Base_840a80* src) : Base_840a80(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_840a80 : Mid_840a80 {
    ~Prod_840a80() override;
    explicit Prod_840a80(const Prod_840a80* src) : Mid_840a80(src) {
    }
};

struct Base_840e00 : EhFactoryHeap {
    virtual ~Base_840e00();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_840e00(const Base_840e00* src);
};
struct Mid_840e00 : Base_840e00 {
    ~Mid_840e00() override;
    explicit Mid_840e00(const Base_840e00* src) : Base_840e00(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_840e00 : Mid_840e00 {
    ~Prod_840e00() override;
    explicit Prod_840e00(const Prod_840e00* src) : Mid_840e00(src) {
    }
};

struct Base_8410e0 : EhFactoryHeap {
    virtual ~Base_8410e0();
    std::uint8_t unk08[0x28];  // 08
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t unk44[0x4];  // 44
    std::uint64_t f_48;
    explicit Base_8410e0(const Base_8410e0* src);
};
struct Mid_8410e0 : Base_8410e0 {
    ~Mid_8410e0() override;
    explicit Mid_8410e0(const Base_8410e0* src) : Base_8410e0(src) {
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
    }
};
struct Prod_8410e0 : Mid_8410e0 {
    ~Prod_8410e0() override;
    explicit Prod_8410e0(const Prod_8410e0* src) : Mid_8410e0(src) {
    }
};

struct EhCreateCopyDerived1 {
    static void* Op82d490(const Prod_82d490* src);
    static void* Op82d9b0(const Prod_82d9b0* src);
    static void* Op82dec0(const Prod_82dec0* src);
    static void* Op82e140(const Prod_82e140* src);
    static void* Op82e4e0(const Prod_82e4e0* src);
    static void* Op83c830(const Prod_83c830* src);
    static void* Op83ca40(const Prod_83ca40* src);
    static void* Op83cd50(const Prod_83cd50* src);
    static void* Op83d060(const Prod_83d060* src);
    static void* Op83d300(const Prod_83d300* src);
    static void* Op83d610(const Prod_83d610* src);
    static void* Op83d8b0(const Prod_83d8b0* src);
    static void* Op83db90(const Prod_83db90* src);
    static void* Op83de30(const Prod_83de30* src);
    static void* Op83e1e0(const Prod_83e1e0* src);
    static void* Op83e530(const Prod_83e530* src);
    static void* Op83e840(const Prod_83e840* src);
    static void* Op83eb30(const Prod_83eb30* src);
    static void* Op83edb0(const Prod_83edb0* src);
    static void* Op83f110(const Prod_83f110* src);
    static void* Op83f430(const Prod_83f430* src);
    static void* Op83f7c0(const Prod_83f7c0* src);
    static void* Op83fb30(const Prod_83fb30* src);
    static void* Op83fe40(const Prod_83fe40* src);
    static void* Op8401f0(const Prod_8401f0* src);
    static void* Op8404d0(const Prod_8404d0* src);
    static void* Op8407e0(const Prod_8407e0* src);
    static void* Op840a80(const Prod_840a80* src);
    static void* Op840e00(const Prod_840e00* src);
    static void* Op8410e0(const Prod_8410e0* src);
};
