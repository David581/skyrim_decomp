// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLevSpell, TESLevSpell::InitItemImpl, TESBoundObject, TESLeveledList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLeveledList::InitLeveledList: GUESS(low); non-virtual helper at 0x1e9d60 taking the owning TESForm*
// TESLevSpell::SetFormFlag: GUESS(low); non-virtual TESForm helper at 0x1e60b0 taking a bool
// TESLevSpell::HasFlagBit: GUESS(low); by-value bit-index helper for formFlags
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"

class TESBoundObject : public TESForm {
public:
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESLeveledList {
public:
    void InitLeveledList(TESForm* a_owner);

    std::uint64_t unk00;  // 00
};

class TESLevSpell : public TESBoundObject, public TESLeveledList {
public:
    void InitItemImpl() override;  // 13

    void SetFormFlag(bool a_set);

    static bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit) {
        return ((a_flags >> a_bit) & 1U) != 0;
    }
};
static_assert(offsetof(TESLevSpell, formFlags) == 0x10, "TESLevSpell::formFlags offset");
