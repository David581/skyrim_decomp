// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESObjectREFR, TESObjectREFR::Function2ebc60, flags, baseForm, extraList, HasFlagBit: GUESS(low)
// TESFormFlagsHolder, unk00, unk08, flags: GUESS(low)
// ExtraDataList, ExtraDataList::HasExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../extradata/ExtraDataList_2410c0.h"

struct TESFormFlagsHolder
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t flags;  // 10
};
static_assert(offsetof(TESFormFlagsHolder, flags) == 0x10, "flags offset");

class TESObjectREFR
{
public:
    bool Function2ebc60();

    static bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1) != 0;
    }

    std::uint64_t unk00;                // 00
    std::uint64_t unk08;                // 08
    std::uint32_t flags;                // 10
    std::uint32_t unk14;                // 14
    std::uint64_t unk18;                // 18
    std::uint64_t unk20;                // 20
    std::uint64_t unk28;                // 28
    std::uint64_t unk30;                // 30
    std::uint64_t unk38;                // 38
    TESFormFlagsHolder* baseForm;       // 40
    std::uint64_t unk48;                // 48
    std::uint64_t unk50;                // 50
    std::uint64_t unk58;                // 58
    std::uint64_t unk60;                // 60
    std::uint64_t unk68;                // 68
    ExtraDataList extraList;            // 70
};
static_assert(offsetof(TESObjectREFR, flags) == 0x10, "flags offset");
static_assert(offsetof(TESObjectREFR, baseForm) == 0x40, "baseForm offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
