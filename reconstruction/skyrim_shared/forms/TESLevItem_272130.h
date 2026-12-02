// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLevItem, TESLevItem::SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::SaveGame, TESLeveledList, BGSSaveFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLeveledList::SaveGame, leveled, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveFormBuffer;

class TESForm {
public:
    virtual ~TESForm();

    void SaveGame(BGSSaveFormBuffer* a_buf);
};

class TESLeveledList {
public:
    void SaveGame(BGSSaveFormBuffer* a_buf);

    std::uint64_t unk00[5];  // 00..27
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");

class TESLevItem : public TESForm {
public:
    void SaveGame(BGSSaveFormBuffer* a_buf);

    std::uint64_t unk08[5];  // 08..2F
    TESLeveledList leveled;  // 30
};
static_assert(offsetof(TESLevItem, leveled) == 0x30, "TESLevItem::leveled offset");
static_assert(sizeof(TESLevItem) == 0x58, "TESLevItem size");
