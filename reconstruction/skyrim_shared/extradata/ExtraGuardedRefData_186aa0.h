// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; the merged bscore/BSTArray_ce0a20.h and the origins it names).
// Code origin: original reconstruction from the pinned image listing; the array and its search come from the merged bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraGuardedRefData, ExtraGuardedRefData::IsNotEqual, GuardInfo, guard, unk4, unk8, guards: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG gives unk8 four bytes, the comparison reads one
// GuardInfo::operator==, a_*: GUESS(low)
// The merged ExtraGuardedRefData_1868f0.h has the array as single fields and no comparison of two entries.
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSExtraData.h"
#include "../../bscore/BSTArray_ce0a20.h"

class ExtraGuardedRefData : public BSExtraData
{
public:
    struct GuardInfo
    {
        bool operator==(const GuardInfo& a_rhs) const
        {
            return guard == a_rhs.guard && unk4 == a_rhs.unk4 && unk8 == a_rhs.unk8;
        }

        std::uint32_t guard;  // 00, a form ID
        std::uint32_t unk4;   // 04
        std::uint8_t  unk8;   // 08
    };

    ~ExtraGuardedRefData() override;
    bool IsNotEqual(const BSExtraData* a_rhs) const override;  // compared: 0x186aa0

    BSTArray<GuardInfo, BSTArrayHeapAllocator> guards;  // 10
};
static_assert(sizeof(ExtraGuardedRefData::GuardInfo) == 0x0C, "ExtraGuardedRefData::GuardInfo size");
static_assert(sizeof(ExtraGuardedRefData) == 0x28, "ExtraGuardedRefData size");
static_assert(offsetof(ExtraGuardedRefData, guards) == 0x10, "ExtraGuardedRefData::guards offset");
