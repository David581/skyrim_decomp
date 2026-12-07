// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// MemoryManager, Allocate: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; allocator class and method names from the CrashLogger PDB; EnsureInitialized and the layouts are guesses
#pragma once
#include <cstddef>
#include <cstdint>

namespace ZeroInitFactoryMem {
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

struct Base_8752f0_28 : ZeroInitFactoryMem::HeapBase {
    std::uint64_t f_8;
    std::uint64_t f_10;
    std::uint64_t f_18;
    std::uint64_t f_20;
    Base_8752f0_28();
    virtual ~Base_8752f0_28() = default;
};

struct Derived_878770 : Base_8752f0_28 {};

struct Derived_87be90 : Base_8752f0_28 {};

struct Derived_87bf20 : Base_8752f0_28 {};

struct Derived_881210 : Base_8752f0_28 {};

struct Derived_8879b0 : Base_8752f0_28 {};

struct Derived_887a40 : Base_8752f0_28 {};

struct Derived_8a5ed0 : Base_8752f0_28 {};

struct Derived_8a5f60 : Base_8752f0_28 {};

struct Derived_8a5ff0 : Base_8752f0_28 {};

struct Derived_8a6080 : Base_8752f0_28 {};

struct Derived_8a6110 : Base_8752f0_28 {};

struct Derived_8aecd0 : Base_8752f0_28 {};

struct Derived_8aed60 : Base_8752f0_28 {};

struct Derived_8b66f0 : Base_8752f0_28 {};

struct Derived_8c5860 : Base_8752f0_28 {};

struct Derived_8c58f0 : Base_8752f0_28 {};

struct Derived_8c5980 : Base_8752f0_28 {};

struct ZeroInitFactory {
    static Derived_878770* Op878770();
    static Derived_87be90* Op87be90();
    static Derived_87bf20* Op87bf20();
    static Derived_881210* Op881210();
    static Derived_8879b0* Op8879b0();
    static Derived_887a40* Op887a40();
    static Derived_8a5ed0* Op8a5ed0();
    static Derived_8a5f60* Op8a5f60();
    static Derived_8a5ff0* Op8a5ff0();
    static Derived_8a6080* Op8a6080();
    static Derived_8a6110* Op8a6110();
    static Derived_8aecd0* Op8aecd0();
    static Derived_8aed60* Op8aed60();
    static Derived_8b66f0* Op8b66f0();
    static Derived_8c5860* Op8c5860();
    static Derived_8c58f0* Op8c58f0();
    static Derived_8c5980* Op8c5980();
};
