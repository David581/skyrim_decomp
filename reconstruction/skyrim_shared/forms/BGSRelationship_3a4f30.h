// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (names and declarations from community headers, among them those of skyrim_shared/forms/TESForm_3a4f30.h, labelled there;
// base classes, sizes, the run-time type information and the compared functions from the pinned image).
// BGSRelationship: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSRelationship::InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kRelationshipDataBit, npc1, npc2, assocType, level, a_buf: GUESS(low)
// BGSSaveFormBuffer, IsChanged, SaveDataEndian, SaveForm, TESForm: from skyrim_shared/forms/TESForm_3a4f30.h, labelled there
#pragma once

#include <cstdint>
#include "TESForm_3a4f30.h"

class BGSRelationship : public TESForm
{
public:
    // SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // compared: 0x3a4f30
    virtual void InitializeData();  // compared: 0x3a46b0

    // The bit of the change flags under which the level of the relationship is saved.
    static constexpr std::uint32_t kRelationshipDataBit = 1;

    TESForm*      npc1;       // 20
    TESForm*      npc2;       // 28
    TESForm*      assocType;  // 30
    std::uint32_t level;      // 38
};
