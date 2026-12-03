// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatManager, NotifyCombatGroupAddedMember: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_853180, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk5c: GUESS(low); unknown fields named by offset
#pragma once

#include <cstddef>
#include <cstdint>

class CombatManager
{
public:
    void NotifyCombatGroupAddedMember(void* a_group, void* a_member);

    void sub_853180(void* a_member);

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
    std::uint32_t unk58;  // 58
    std::uint32_t unk5c;  // 5c
};
static_assert(offsetof(CombatManager, unk5c) == 0x5c, "CombatManager::unk5c offset");
