// Source exposure: mixed (pinned image listing; CrashLogger PDB layout; community headers)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction: CRASHLOGGER_PDB(59818@2026.10.24); base offsets 0x00 0x20 0x30 and size 0x100 from the PDB layout
// TESForm, AddChange: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0A
// TESFaction::Function3b4f90, TESReactionForm::Function1f03b0, TESFullNameBase, TESReactionForm, Reserved01 through Reserved09, unk08, unk30, unk50: GUESS(low)
// TESForm::Reserved02 to Reserved08: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Reserved01();
    virtual void Reserved02();
    virtual void Reserved03();
    virtual void Reserved04();
    virtual void Reserved05();
    virtual void Reserved06();
    virtual void Reserved07();
    virtual void Reserved08();
    virtual void Reserved09();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    std::uint64_t unk08[3];  // 08
};

class TESFullNameBase
{
public:
    virtual ~TESFullNameBase();

    std::uint64_t unk08;  // 08
};

class TESReactionForm
{
public:
    virtual ~TESReactionForm();

    void Function1f03b0();

    std::uint64_t unk08[3];  // 08
};

class TESFaction : public TESForm, public TESFullNameBase, public TESReactionForm
{
public:
    bool Function3b4f90();

    std::uint8_t unk50[0xB0];  // 50
};
static_assert(offsetof(TESFaction, unk50) == 0x50, "TESFaction tail offset");
static_assert(sizeof(TESFaction) == 0x100, "TESFaction size");
