// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkDataWorldDict, sub_140B80E40: CRASHLOGGER_PDB(59818@2026.10.24)
// m_tracker, hkDataWorldDict__ObjectTracker: SYMBOLS(fo4-pdb)
// unk00, unk08: GUESS(low); unknown fields named by their offsets
// hkDataWorldDictQuery, unk00, unk08, sub_140C606D0, a_key, a_flags, a_flag, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkDataWorldDictQuery
{
    std::uint64_t unk00; // 00
    std::uint32_t unk08; // 08
};
static_assert(offsetof(hkDataWorldDictQuery, unk08) == 0x08, "hkDataWorldDictQuery::unk08 offset");

class hkDataWorldDict__ObjectTracker
{
public:
    std::uint64_t sub_140C606D0(std::uint64_t a_key, std::uint32_t a_flags, std::uint32_t a_flag, hkDataWorldDictQuery* a_out);
};

class hkDataWorldDict
{
public:
    std::uint64_t sub_140B80E40(std::uint64_t a_key, hkDataWorldDictQuery* a_out);

    std::uint64_t unk00;                       // 00
    std::uint64_t unk08;                       // 08
    hkDataWorldDict__ObjectTracker* m_tracker; // 10
};
static_assert(offsetof(hkDataWorldDict, m_tracker) == 0x10, "hkDataWorldDict::m_tracker offset");
