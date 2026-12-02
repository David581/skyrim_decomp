// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing
// ExtraRagDollData, ragDollData: CRASHLOGGER_PDB(59818@2026.10.24)
// Obj24b470, IsDifferent, IsNotEqual, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Obj24b470
{
public:
    bool IsDifferent(const Obj24b470* a_other) const;
};

class ExtraRagDollData
{
public:
    bool IsNotEqual(const ExtraRagDollData* a_rhs) const;

    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    Obj24b470* ragDollData;   // 10
};

static_assert(offsetof(ExtraRagDollData, ragDollData) == 0x10, "ExtraRagDollData::ragDollData offset");
