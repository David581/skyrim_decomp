// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// SaveFileSort: CRASHLOGGER_PDB(59818@2026.10.24)
// SortRecord, SortFileTime, CompareFileTime: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low); unknown fields named by their offsets
// dwLowDateTime, dwHighDateTime, time: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SortFileTime
{
    std::uint32_t dwLowDateTime;   // 00
    std::uint32_t dwHighDateTime;  // 04
};
static_assert(sizeof(SortFileTime) == 0x8, "SortFileTime size");

struct SortRecord
{
    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    std::uint64_t unk20;      // 20
    std::uint64_t unk28;      // 28
    std::uint64_t unk30;      // 30
    std::uint64_t unk38;      // 38
    std::uint64_t unk40;      // 40
    std::uint64_t unk48;      // 48
    SortFileTime  time;       // 50
};
static_assert(offsetof(SortRecord, time) == 0x50, "SortRecord::time offset");

extern "C" __declspec(dllimport) std::int32_t __stdcall CompareFileTime(const SortFileTime* a_lhs, const SortFileTime* a_rhs);

std::int32_t SaveFileSort(const SortRecord* a_lhs, const SortRecord* a_rhs);
