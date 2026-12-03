// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESIdleManager, TESIdleManager::GetLooseIdleArray: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleRecord, FindRecord, looseIdleArray: GUESS(low)
// unk00, unk08, unk10, unk18: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct TESIdleRecord
{
    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::uint64_t looseIdleArray; // 20
};
static_assert(offsetof(TESIdleRecord, looseIdleArray) == 0x20, "looseIdleArray offset");

class TESIdleManager
{
public:
    TESIdleRecord* FindRecord(const void* a_key);         // 00
    std::uint64_t* GetLooseIdleArray(const void* a_key);  // 01
};
