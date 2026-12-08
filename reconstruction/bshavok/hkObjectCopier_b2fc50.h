// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// hkObjectCopier, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk0C, word10, word14, value18, flag1C, bytes, unk00, byte01, unk02, value: GUESS(low)
#pragma once

#include <cstdint>

class hkObjectCopier
{
public:
    hkObjectCopier(const std::int32_t& a_first, const std::int32_t& a_second, std::int32_t a_third);
    virtual ~hkObjectCopier();  // 00

    union Word
    {
        std::int32_t value;  // 00
        struct
        {
            std::uint8_t  unk00;   // 00
            std::uint8_t  byte01;  // 01
            std::uint16_t unk02;   // 02
        } bytes;
    };

    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
    Word          word10;  // 10
    Word          word14;  // 14
    std::int32_t  value18; // 18
    bool          flag1C;  // 1C
};
