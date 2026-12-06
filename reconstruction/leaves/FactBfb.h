// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; allocator name from CrashLogger PDB
// FactBfbMem, instance, initState, EnsureInitialized: GUESS(low) STANDIN; stand-in heap namespace and helper members
// HeapBase, Obj_f97d90, Obj_f98040, Obj_f988d0, Obj_fc0c60, Obj_fc1980, FactBfb: GUESS(low) STANDIN; partial stand-in helper layouts
#pragma once
#include <cstddef>
#include <cstdint>

namespace FactBfbMem {
class MemoryManager {
public:
    static MemoryManager instance;
    static std::uint32_t initState;
    void EnsureInitialized(std::uint32_t* state);
    void* Allocate(std::size_t bytes, int alignment, bool alignmentRequired);
};
struct HeapBase {
    static void* operator new(std::size_t bytes) {
        if (MemoryManager::initState != 2u) {
            MemoryManager::instance.EnsureInitialized(&MemoryManager::initState);
        }
        return MemoryManager::instance.Allocate(bytes, 0, false);
    }
};
}

struct Obj_f97d90 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x58];
    Obj_f97d90(bool b, float f, bool c);
};

struct Obj_f98040 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x50];
    Obj_f98040(bool b, float f, bool c);
};

struct Obj_f988d0 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x50];
    Obj_f988d0(bool b, float f, bool c);
};

struct Obj_fc0c60 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x50];
    Obj_fc0c60(bool b, float f, bool c);
};

struct Obj_fc1980 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x50];
    Obj_fc1980(bool b, float f, bool c);
};

struct FactBfb {
    static Obj_f97d90* Opf97d90(void* a, void* d, bool b, void* e, float f, bool c);
    static Obj_f98040* Opf98040(void* a, void* d, bool b, void* e, float f, bool c);
    static Obj_f988d0* Opf988d0(void* a, void* d, bool b, void* e, float f, bool c);
    static Obj_fc0c60* Opfc0c60(void* a, void* d, bool b, void* e, float f, bool c);
    static Obj_fc1980* Opfc1980(void* a, void* d, bool b, void* e, float f, bool c);
};
