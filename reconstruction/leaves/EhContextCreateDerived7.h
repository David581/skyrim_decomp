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
struct Base_1570020 : EhFactoryHeap {
    virtual ~Base_1570020();
    std::uint8_t unk08[0x100];  // 08
    std::uint8_t f_108;
    std::uint8_t unk109[0x47];  // 109
    std::uint8_t f_150;
    std::uint8_t unk151[0x1f];  // 151
    Base_1570020();
};
struct Prod_1570020 : Base_1570020 {
    ~Prod_1570020() override;
    Prod_1570020() : Base_1570020() {
        f_108 = 0x3u;
        f_150 = 0x5u;
    }
};

struct EhContextCreateDerived7 {
    static void* Op1570020();
};
