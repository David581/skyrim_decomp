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
struct Base_f85f80 : EhFactoryHeap {
    virtual ~Base_f85f80();
    std::uint8_t unk08[0x40];  // 08
    std::uint32_t f_48;
    std::uint8_t unk4C[0x4];  // 4C
    std::uint64_t f_50;
    Base_f85f80();
};
struct Mid_f85f80 : Base_f85f80 {
    ~Mid_f85f80() override;
    Mid_f85f80() : Base_f85f80() {
        f_50 = 0u;
        f_48 = 0u;
    }
};
struct Prod_f85f80 : Mid_f85f80 {
    ~Prod_f85f80() override;
    Prod_f85f80() : Mid_f85f80() {
    }
};

struct EhContextCreateClone1 {
    void CopyMembers_f85f80(void* dst, void* proc);
    void* Opf85f80(void* proc);
};
