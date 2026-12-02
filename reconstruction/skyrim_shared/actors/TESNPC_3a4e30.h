// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSRelationship, GetRelationshipLevelValue, level: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC, Setting, GetRelationship, s_levelSettings, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESNPC {
};

struct Setting {
    std::uint64_t unk00;
    std::int32_t value;
};
static_assert(offsetof(Setting, value) == 0x8, "Setting::value offset");

class BGSRelationship {
public:
    static BGSRelationship* GetRelationship(TESNPC* a_npc1, TESNPC* a_npc2);
    static std::int32_t GetRelationshipLevelValue(TESNPC* a_npc1, TESNPC* a_npc2);

    static Setting* s_levelSettings[9];

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint32_t level : 31;
    std::uint32_t unk38Flag : 1;
};
static_assert(offsetof(BGSRelationship, unk30) == 0x30, "BGSRelationship::unk30 offset");
