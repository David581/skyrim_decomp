// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkDataWorldDict, sub_140B80E10: CRASHLOGGER_PDB(59818@2026.10.24)
// m_tracker: SYMBOLS(fo4-pdb)
// hkDataWorldDictResult, unk00, unk08, sub_140C606D0, a_tracker, a_arg, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkDataWorldDictResult
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

// Helper called with the tracker, the argument, two flags set to 1 and the result; its signature is a guess.
void sub_140C606D0(void* a_tracker, std::uint64_t a_arg, std::uint32_t a_flagA, std::uint32_t a_flagB, hkDataWorldDictResult* a_out);

class hkDataWorldDict
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         m_tracker;  // 10

    void sub_140B80E10(std::uint64_t a_arg, hkDataWorldDictResult* a_out);
};
static_assert(offsetof(hkDataWorldDict, m_tracker) == 0x10, "hkDataWorldDict::m_tracker offset");
