// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the callee name also from the CrashLogger PDB.
// TESBoundObject: GUESS(low)
// TESBoundObject::GetDestructibleForm: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1d3420: GUESS(low)
// BGSDestructibleObjectForm, BGSDestructibleData, unk00, data, flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSDestructibleData
{
    std::uint32_t unk00;  // 00
    std::uint8_t  flag;   // 04
};
static_assert(offsetof(BGSDestructibleData, flag) == 0x4, "BGSDestructibleData::flag");

struct BGSDestructibleObjectForm
{
    std::uint64_t        unk00;  // 00
    BGSDestructibleData* data;   // 08
};
static_assert(offsetof(BGSDestructibleObjectForm, data) == 0x8, "BGSDestructibleObjectForm::data");

class TESBoundObject
{
public:
    BGSDestructibleObjectForm* GetDestructibleForm();  // 1d3490

    bool Function1d3420();
};
