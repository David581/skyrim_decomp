// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct ExtraListLock {
    void EnterWrite();
    void ExitWrite();
};

struct WriteGuard_17b5b0 {
    ExtraListLock* lock;
    WriteGuard_17b5b0(ExtraListLock* l) : lock(l) { lock->EnterWrite(); }
    ~WriteGuard_17b5b0() { if (lock) { lock->ExitWrite(); } }
};

struct ExtraList_18_17e840_17fa30 {
    std::uint8_t unk00[0x18];
    ExtraListLock lock;
    void* GetByType(std::uint32_t type);
    void Remove(void* extra, bool freeIt);
    void Op16d9b0();
    void Op16db40();
    void Op16dd80();
    void Op16df10();
    void Op16e9f0();
    void Op16eca0();
    void Op16ed10();
    void Op16edb0();
};

struct ExtraListRemove {};
