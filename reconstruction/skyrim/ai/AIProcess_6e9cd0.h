// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// AIProcess, ProcessFollow: CRASHLOGGER_PDB(59818@2026.10.24)
// pMiddleHigh, pHigh: SYMBOLS(fo4-pdb)
// Sub706C70, Sub72C040, Sub6EBA70: GUESS(low)
// unk00: GUESS(low); unknown field named by its offset
// a_ref, a_flag, a_moveMode, a_extra: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AIProcess
{
public:
    void ProcessFollow(void* a_ref, bool a_flag, std::uint16_t a_moveMode, bool a_extra);

    void Sub706C70(void* a_ref, bool a_flag, std::uint16_t a_moveMode, bool a_extra); // callee
    void Sub72C040(void* a_ref, bool a_flag, std::uint16_t a_moveMode); // callee
    void Sub6EBA70();                                                  // callee

    std::uint64_t unk00;        // 00
    void*         pMiddleHigh;  // 08
    void*         pHigh;        // 10
};
static_assert(offsetof(AIProcess, pMiddleHigh) == 0x08, "pMiddleHigh offset");
static_assert(offsetof(AIProcess, pHigh) == 0x10, "pHigh offset");
