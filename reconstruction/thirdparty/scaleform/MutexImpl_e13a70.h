// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// MutexImpl: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::MutexImpl
// MutexBaseStandIn: STANDIN GUESS(low)
// criticalSection: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

class MutexBaseStandIn {
public:
    virtual ~MutexBaseStandIn() {}
};

class MutexImpl {
public:
    ~MutexImpl();

    void* criticalSection;
    std::uint8_t unk08[0x8];
    MutexBaseStandIn base10;
};
static_assert(offsetof(MutexImpl, base10) == 0x10, "base10 sits at 0x10");
