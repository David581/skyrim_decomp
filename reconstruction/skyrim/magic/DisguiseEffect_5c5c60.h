// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ActiveEffect, ActiveEffect::EvaluateConditions, Func5_140547E00: CRASHLOGGER_PDB(59818@2026.10.24)
// DisguiseEffect, flags7c, mode90, IsFlagBitClear: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActiveEffect
{
public:
    static void EvaluateConditions(void* a_effect);
};

class DisguiseEffect
{
public:
    void Func5_140547E00();

    static bool IsFlagBitClear(std::uint32_t a_flags, std::uint32_t a_bit) { return ((a_flags >> a_bit) & 1) == 0; }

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
    std::uint64_t unk70;  // 70
    std::uint32_t unk78;  // 78
    std::uint32_t flags7c;  // 7C
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::int32_t  mode90;  // 90
};
static_assert(offsetof(DisguiseEffect, flags7c) == 0x7C, "DisguiseEffect::flags7c offset");
static_assert(offsetof(DisguiseEffect, mode90) == 0x90, "DisguiseEffect::mode90 offset");
