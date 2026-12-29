// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base view comes from reconstruction/bshavok/bhkMemorySystem_10a16e0.h
// SPDX-License-Identifier: CC0-1.0
// bhkMemorySystem_10a17f0: EXE_RTTI; the class is bhkMemorySystem
// bhkMemorySystem_10a17f0::threadQuit: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryFill_10a17f0, MemoryFill_10a17f0::Functionaaaa30, a_dst, a_val, a_size, a_router, a_flags: GUESS(low)
#pragma once

#include "bhkMemorySystem_10a16e0.h"

// The merged hkLifoAllocator_aaaa30.h declares a hkLifoAllocator without members, which cannot stand beside the one
// this unit uses, so its function is declared again here.
class MemoryFill_10a17f0
{
public:
    static void Functionaaaa30(void* a_dst, std::int32_t a_val, std::uint32_t a_size);  // callee at 0xaaaa30
};

// The merged bhkMemorySystem lacks this function.
class bhkMemorySystem_10a17f0 : public bhkMemorySystem_10a16e0
{
public:
    void threadQuit(hkMemoryRouter_10a16e0& a_router, FlagSet a_flags) override;  // compared: 0x10a17f0
};
