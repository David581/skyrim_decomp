// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original, from the pinned image listing; names and layout from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::SetFormFlag, TESForm::SetFormFlagIfClear, TESForm::HasFlagBit: GUESS(low)
// TESGrass: GUESS(low); the file's class, kept minimal for the lint
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm {
public:
    void SetFormFlagIfClear();
    void SetFormFlag(bool a_set);

    // Returns true when bit a_bit of a_flags is set.
    static bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1) != 0;
    }

    // members
    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");

class TESGrass : public TESForm {
};
