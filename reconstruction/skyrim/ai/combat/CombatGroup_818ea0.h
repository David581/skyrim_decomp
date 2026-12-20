// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0x818ea0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, CombatGroup::FillTargetArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatGroup::FillTargetArray: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatTarget, HandleArray, targets, targetCount, unknown1C, Resize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatGroup
{
public:
    struct CombatTarget
    {
        std::uint32_t handle;       // 00
        std::uint8_t  pad04[0xA4];  // 04
    };

    struct HandleArray
    {
        void Resize(std::uint32_t count);  // external: 0x4681d0

        std::uint32_t* data;  // 00
    };

    void FillTargetArray(HandleArray* outArray) const;  // compared: 0x818ea0

    std::uint8_t  pad00[0x08];    // 00
    CombatTarget* targets;        // 08
    std::uint8_t  pad10[0x08];    // 10
    std::uint32_t targetCount;    // 18
    std::uint8_t  unknown1C[0x14C];  // 1C
};
static_assert(sizeof(CombatGroup::CombatTarget) == 0xA8, "CombatTarget size");
static_assert(offsetof(CombatGroup, targets) == 0x08, "CombatGroup::targets offset");
static_assert(offsetof(CombatGroup, targetCount) == 0x18, "CombatGroup::targetCount offset");
static_assert(sizeof(CombatGroup) == 0x168, "CombatGroup size");
