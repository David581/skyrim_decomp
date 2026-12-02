// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkLifoAllocator: EXE_RTTI
// hkMemoryRouter::replaceInstance: CRASHLOGGER_PDB(59818@2026.10.24)
// hkLifoAllocator::Functionab3a20, hkLifoAllocator::Functionaa38d0, Functionaa8880: GUESS(low)
#pragma once

#include <cstdint>

void Functionaa8880();

class hkLifoAllocator
{
public:
    void          Functionaa38d0();
    std::uint32_t Functionab3a20();  // compared: 0xab3a20
};
