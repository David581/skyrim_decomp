// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Character: CRASHLOGGER_PDB(59818@2026.10.24)
// Function685bc0, ProcessState, Function1c8530, Function3b92a0, g_ProcessGlobal, unk000, field1F8, unk200, flagBFB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ProcessState
{
    std::uint8_t unk000[0x1F8];          // 000
    void*        field1F8;               // 1F8
    std::uint8_t unk200[0xBFB - 0x200];  // 200
    std::uint8_t flagBFB;                // BFB
};
static_assert(offsetof(ProcessState, field1F8) == 0x1F8, "field1F8 offset");
static_assert(offsetof(ProcessState, flagBFB) == 0xBFB, "flagBFB offset");

extern void* g_ProcessGlobal;
ProcessState* Function1c8530();
void Function3b92a0(void* a_global, void* a_self, void* a_value);

class Character
{
public:
    void Function685bc0();
};
