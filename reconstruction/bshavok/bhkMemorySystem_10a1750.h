// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base view comes from reconstruction/bshavok/bhkMemorySystem_10a16e0.h
// SPDX-License-Identifier: CC0-1.0
// bhkMemorySystem_10a1750: EXE_RTTI; the class is bhkMemorySystem
// bhkMemorySystem_10a1750::threadInit: CRASHLOGGER_PDB(59818@2026.10.24)
// g_allocator20d2500, a_router, a_name, a_flags: GUESS(low)
#pragma once

#include "bhkMemorySystem_10a16e0.h"

extern hkMemoryAllocator g_allocator20d2500;  // rva: 0x20d2500, the allocator behind every thread's stack

// The merged bhkMemorySystem lacks this function.
class bhkMemorySystem_10a1750 : public bhkMemorySystem_10a16e0
{
public:
    void threadInit(hkMemoryRouter_10a16e0& a_router, const char* a_name, FlagSet a_flags) override;  // compared: 0x10a1750
};
