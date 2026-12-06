// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; allocator name from CrashLogger PDB
// ArrayNewHelperHeap, instance, initState, EnsureInitialized: GUESS(low) STANDIN; stand-in heap namespace and helper members
// ArrayHeapBase, Elem_3fb810, Elem_ee97c0, Elem_ee9880, Elem_eeca10, Elem_f13310, Elem_f53810, Elem_f6dee0, Elem_f87cd0, Elem_f8de70, Elem_f8e750, Elem_f8f5d0, Elem_f90360, Elem_f909e0, Elem_f90fd0, Elem_f91730, Elem_f91e00, Elem_f92470, Elem_f92b00, Elem_f931a0, Elem_f938f0, Elem_f94270, Elem_f94ea0, Elem_f96110, Elem_fb4ef0, Elem_fb4fb0, Elem_1084df0, Elem_1536790, ArrayNewHelper: GUESS(low) STANDIN; partial stand-in helper layouts
#pragma once
#include <cstddef>
#include <cstdint>

namespace ArrayNewHelperHeap {
class MemoryManager {
public:
    static MemoryManager instance;
    static std::uint32_t initState;
    void EnsureInitialized(std::uint32_t* state);
    void* Allocate(std::size_t bytes, int alignment, bool alignmentRequired);
};
struct ArrayHeapBase {
    static void* operator new[](std::size_t bytes) {
        if (MemoryManager::initState != 2u) {
            MemoryManager::instance.EnsureInitialized(&MemoryManager::initState);
        }
        return MemoryManager::instance.Allocate(bytes, 0, false);
    }
};
}

struct Elem_3fb810 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x8];
    Elem_3fb810();
    ~Elem_3fb810();
};

struct Elem_ee97c0 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x8];
    Elem_ee97c0();
    ~Elem_ee97c0();
};

struct Elem_ee9880 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x8];
    Elem_ee9880();
    ~Elem_ee9880();
};

struct Elem_eeca10 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x8];
    Elem_eeca10();
    ~Elem_eeca10();
};

struct Elem_f13310 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x8];
    Elem_f13310();
    ~Elem_f13310();
};

struct Elem_f53810 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x8];
    Elem_f53810();
    ~Elem_f53810();
};

struct Elem_f6dee0 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x58];
    Elem_f6dee0();
    ~Elem_f6dee0();
};

struct Elem_f87cd0 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x8];
    Elem_f87cd0();
    ~Elem_f87cd0();
};

struct Elem_f8de70 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x10];
    Elem_f8de70();
    ~Elem_f8de70();
};

struct Elem_f8e750 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x40];
    Elem_f8e750();
    ~Elem_f8e750();
};

struct Elem_f8f5d0 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x24];
    Elem_f8f5d0();
    ~Elem_f8f5d0();
};

struct Elem_f90360 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x14];
    Elem_f90360();
    ~Elem_f90360();
};

struct Elem_f909e0 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x8];
    Elem_f909e0();
    ~Elem_f909e0();
};

struct Elem_f90fd0 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x10];
    Elem_f90fd0();
    ~Elem_f90fd0();
};

struct Elem_f91730 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x14];
    Elem_f91730();
    ~Elem_f91730();
};

struct Elem_f91e00 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x8];
    Elem_f91e00();
    ~Elem_f91e00();
};

struct Elem_f92470 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x14];
    Elem_f92470();
    ~Elem_f92470();
};

struct Elem_f92b00 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x8];
    Elem_f92b00();
    ~Elem_f92b00();
};

struct Elem_f931a0 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x10];
    Elem_f931a0();
    ~Elem_f931a0();
};

struct Elem_f938f0 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x14];
    Elem_f938f0();
    ~Elem_f938f0();
};

struct Elem_f94270 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x1c];
    Elem_f94270();
    ~Elem_f94270();
};

struct Elem_f94ea0 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x4c];
    Elem_f94ea0();
    ~Elem_f94ea0();
};

struct Elem_f96110 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x40];
    Elem_f96110();
    ~Elem_f96110();
};

struct Elem_fb4ef0 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x8];
    Elem_fb4ef0();
    ~Elem_fb4ef0();
};

struct Elem_fb4fb0 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x8];
    Elem_fb4fb0();
    ~Elem_fb4fb0();
};

struct Elem_1084df0 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x10];
    Elem_1084df0();
    ~Elem_1084df0();
};

struct Elem_1536790 : ArrayNewHelperHeap::ArrayHeapBase {
    std::uint8_t bytes[0x8];
    Elem_1536790();
    ~Elem_1536790();
};

struct ArrayNewHelper {
    static Elem_3fb810* Op3fb810(std::uint32_t count);
    static Elem_ee97c0* Opee97c0(std::uint32_t count);
    static Elem_ee9880* Opee9880(std::uint32_t count);
    static Elem_eeca10* Opeeca10(std::uint32_t count);
    static Elem_f13310* Opf13310(std::uint32_t count);
    static Elem_f53810* Opf53810(std::uint32_t count);
    static Elem_f6dee0* Opf6dee0(std::uint32_t count);
    static Elem_f87cd0* Opf87cd0(std::uint32_t count);
    static Elem_f8de70* Opf8de70(std::uint32_t count);
    static Elem_f8e750* Opf8e750(std::uint32_t count);
    static Elem_f8f5d0* Opf8f5d0(std::uint32_t count);
    static Elem_f90360* Opf90360(std::uint32_t count);
    static Elem_f909e0* Opf909e0(std::uint32_t count);
    static Elem_f90fd0* Opf90fd0(std::uint32_t count);
    static Elem_f91730* Opf91730(std::uint32_t count);
    static Elem_f91e00* Opf91e00(std::uint32_t count);
    static Elem_f92470* Opf92470(std::uint32_t count);
    static Elem_f92b00* Opf92b00(std::uint32_t count);
    static Elem_f931a0* Opf931a0(std::uint32_t count);
    static Elem_f938f0* Opf938f0(std::uint32_t count);
    static Elem_f94270* Opf94270(std::uint32_t count);
    static Elem_f94ea0* Opf94ea0(std::uint32_t count);
    static Elem_f96110* Opf96110(std::uint32_t count);
    static Elem_fb4ef0* Opfb4ef0(std::uint32_t count);
    static Elem_fb4fb0* Opfb4fb0(std::uint32_t count);
    static Elem_1084df0* Op1084df0(std::uint32_t count);
    static Elem_1536790* Op1536790(std::uint32_t count);
};
