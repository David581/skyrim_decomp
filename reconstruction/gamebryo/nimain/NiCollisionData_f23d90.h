// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiCollisionData, NiCollisionData::TestCollisionProcessing: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00 through unk74, flag76: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class NiCollisionData
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint32_t unk70;  // 70
    std::uint16_t unk74;  // 74
    std::uint8_t  flag76; // 76

    std::uint32_t TestCollisionProcessing(std::uint32_t a_first, std::uint32_t a_second);
};
static_assert(offsetof(NiCollisionData, flag76) == 0x76, "NiCollisionData flag76 offset");
