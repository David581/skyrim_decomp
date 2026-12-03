// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatAreaRadius: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatAreaRadius::Function80e8e0, Function30, Slot00..Slot05, pad08, unk40, Query80e8e0, Query80e8e0::pad00, Query80e8e0::unk10: GUESS(low)
#pragma once

#include <cstdint>

struct Query80e8e0
{
    std::uint8_t  pad00[0x10];
    std::uint64_t unk10;  // 10
};

class CombatAreaRadius
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
    virtual void Slot03();  // 18
    virtual void Slot04();  // 20
    virtual void Slot05();  // 28
    virtual bool Function30();  // 30

    bool Function80e8e0(const Query80e8e0* a_query);  // compared: 0x80e8e0

    std::uint8_t  pad08[0x38];
    std::uint64_t unk40;  // 40
};
