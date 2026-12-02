// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESConditionItem::Function4a7ae0: GUESS(low)
// TESConditionItem, IsTrue: CRASHLOGGER_PDB(59818@2026.10.24)
// ConditionCallContext, Init, unk00-unk38: GUESS(low)
#pragma once

#include <cstdint>

class ConditionCallContext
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

    void Init(void* a_first, void* a_second, std::int32_t a_flag);
};
static_assert(sizeof(ConditionCallContext) == 0x40, "ConditionCallContext size");

class TESConditionItem
{
public:
    bool IsTrue(ConditionCallContext* a_context);

    bool Function4a7ae0(void* a_first, void* a_second);
};
