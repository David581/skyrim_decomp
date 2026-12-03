// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// IGiftMenuScriptCallback, Run: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_14024A2A0: GUESS(low)
// unk00, target08, flag10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void sub_14024A2A0(void* a_target, std::uint32_t a_flag);

class IGiftMenuScriptCallback
{
public:
    std::uint32_t Run();

    std::uint64_t unk00;   // 00
    void*         target08; // 08
    std::uint8_t  flag10;   // 10
};
static_assert(offsetof(IGiftMenuScriptCallback, target08) == 0x08, "target08 offset");
static_assert(offsetof(IGiftMenuScriptCallback, flag10) == 0x10, "flag10 offset");
