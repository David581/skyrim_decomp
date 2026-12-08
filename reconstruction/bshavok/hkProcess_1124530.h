// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1124530 hkProcess::isOk
// hkProcess, isOk: CRASHLOGGER_PDB(59818@2026.10.24)
// FindFlagByKey: GUESS(low)
// unk00, unk08, unk10: GUESS(low); unknown fields named by their offsets
// unk18: GUESS(low); pointer read by isOk, name not known
#pragma once

#include <cstddef>
#include <cstdint>

std::uint8_t* FindFlagByKey(void* a_owner, std::uint64_t* a_key);

class hkProcess
{
public:
    bool isOk();  // 0x1124530

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void*         unk18;  // 18
};
static_assert(offsetof(hkProcess, unk18) == 0x18, "hkProcess::unk18 offset");
