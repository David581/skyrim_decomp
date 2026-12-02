// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiTMapBase_DFALL_NiTMapItem_uchar_bool, _uchar_bool_, NiTMapBase_DFALL_NiTMapItem_uchar_bool___uchar_bool_, hash_function_14032E240:CRASHLOGGER_PDB(59818@2026.10.24)
// m_hashSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Minimal stand-in for the file's class; the function's owner follows the CrashLogger name below.
class NiTMapBase_DFALL_NiTMapItem_uchar_bool___uchar_bool_
{
public:
    std::uint64_t unk00;  // 00
};

namespace NiTMapBase_DFALL_NiTMapItem_uchar_bool
{
    class _uchar_bool_
    {
    public:
        std::uint64_t unk00;       // 00
        std::uint32_t m_hashSize;  // 08

        std::uint32_t hash_function_14032E240(std::uint8_t a_key) const;
    };
    static_assert(offsetof(_uchar_bool_, m_hashSize) == 0x08, "m_hashSize offset");
}
