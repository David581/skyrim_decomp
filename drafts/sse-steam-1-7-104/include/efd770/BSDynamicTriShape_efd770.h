// Source exposure: mixed (CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSDynamicTriShape: EXE_RTTI
// dynamicData, lock, dataSize: CRASHLOGGER_PDB(59818@2026.10.24)
// BSDynamicTriShape::Functionefd770, pad000, BSSpinLock, owningThread, lockCount, Functioneac790, Functioneaca30: GUESS(low)
#pragma once

#include <cstdint>

void* Functioneac790(std::uint32_t a_size);
void  Functioneaca30(void* a_memory);

struct BSSpinLock
{
    volatile std::uint32_t owningThread;  // 0
    volatile std::uint32_t lockCount;     // 4
};

class BSDynamicTriShape
{
public:
    // Reallocates the dynamic vertex buffer when the requested size changes.
    // CrashLogger's prototype lists no argument; the body compares a size argument against dataSize.
    void Functionefd770(std::uint32_t a_size);  // compared: 0xefd770

    std::uint8_t  pad000[0x160];  // 000
    void*         dynamicData;    // 160
    BSSpinLock    lock;           // 168
    std::uint32_t dataSize;       // 170
};
