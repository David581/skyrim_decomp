// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ActorEquipManager, EquipShout: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_6DF550, EquipShoutOut, unk00, unk08, a_first, a_second, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EquipShoutOut
{
    std::uint64_t unk00;  // 00
    std::uint8_t  unk08;  // 08
};
static_assert(offsetof(EquipShoutOut, unk00) == 0x00, "EquipShoutOut::unk00 offset");
static_assert(offsetof(EquipShoutOut, unk08) == 0x08, "EquipShoutOut::unk08 offset");

class ActorEquipManager
{
public:
    void EquipShout(void* a_first, void* a_second);

    void sub_6DF550(void* a_first, void* a_second, EquipShoutOut* a_out);
};
