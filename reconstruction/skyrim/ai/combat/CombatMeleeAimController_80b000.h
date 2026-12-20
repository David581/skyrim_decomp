// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatMeleeAimController, CombatMeleeAimController::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatAimControllerBase, flags, unk48, unk4C, unk50: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class CombatAimControllerBase
{
public:
    virtual ~CombatAimControllerBase() = default;

    CombatAimControllerBase(void* arg1, void* arg2);  // external

    std::uint8_t pad08[0x34];  // 08
    std::uint32_t flags;       // 3C
    std::uint8_t pad40[0x08];  // 40
};
static_assert(offsetof(CombatAimControllerBase, flags) == 0x3C, "flags offset");
static_assert(sizeof(CombatAimControllerBase) == 0x48, "base size");

class CombatMeleeAimController : public CombatAimControllerBase
{
public:
    CombatMeleeAimController(void* arg1, void* arg2,
        float arg3, float arg4);  // compared: 0x80b000

    float unk48;               // 48
    std::uint8_t unk4C;        // 4C
    std::uint8_t pad4D[0x03];  // 4D
    float unk50;               // 50
    std::uint8_t pad54[0x04];  // 54
};
static_assert(offsetof(CombatMeleeAimController, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(CombatMeleeAimController, unk4C) == 0x4C, "unk4C offset");
static_assert(offsetof(CombatMeleeAimController, unk50) == 0x50, "unk50 offset");
static_assert(sizeof(CombatMeleeAimController) == 0x58, "size");
