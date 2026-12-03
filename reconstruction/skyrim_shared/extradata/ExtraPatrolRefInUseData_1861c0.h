// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ExtraPatrolRefInUseData, ExtraPatrolRefInUseData::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraPatrolRefSource, unk00, unk08, unk10, value14: GUESS(low)
// unk08, unk10: GUESS(low); fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct ExtraPatrolRefSource
{
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    std::uint32_t unk10;    // 10
    std::uint32_t value14;  // 14
};
static_assert(offsetof(ExtraPatrolRefSource, value14) == 0x14, "ExtraPatrolRefSource value14 offset");

// Non-polymorphic base at offset 08: its one field is zeroed before the derived vtable store.
// ExtraPatrolRefBase, unk00: GUESS(low)
class ExtraPatrolRefBase
{
public:
    ExtraPatrolRefBase() : unk00(0) {}

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(ExtraPatrolRefBase) == 0x8, "ExtraPatrolRefBase size");

class ExtraPatrolRefInUseData : public ExtraPatrolRefBase
{
public:
    ExtraPatrolRefInUseData(const ExtraPatrolRefSource* a_source);
    virtual ~ExtraPatrolRefInUseData();

    std::uint32_t unk10;  // 10
};
