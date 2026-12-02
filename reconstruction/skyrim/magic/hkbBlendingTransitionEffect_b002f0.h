// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkbBlendingTransitionEffect, sub_140A24350: CRASHLOGGER_PDB(59818@2026.10.24)
// field49, field4A, unk00..unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkbBlendingTransitionEffect
{
public:
    std::uint64_t unk00;   // offset 0x00
    std::uint64_t unk08;   // offset 0x08
    std::uint64_t unk10;   // offset 0x10
    std::uint64_t unk18;   // offset 0x18
    std::uint64_t unk20;   // offset 0x20
    std::uint64_t unk28;   // offset 0x28
    std::uint64_t unk30;   // offset 0x30
    std::uint64_t unk38;   // offset 0x38
    std::uint64_t unk40;   // offset 0x40
    std::uint8_t  unk48;   // offset 0x48
    std::int8_t   field49; // offset 0x49
    std::int8_t   field4A; // offset 0x4A

    std::int32_t sub_140A24350() const;
};
static_assert(offsetof(hkbBlendingTransitionEffect, field49) == 0x49, "field49 offset");
static_assert(offsetof(hkbBlendingTransitionEffect, field4A) == 0x4A, "field4A offset");
