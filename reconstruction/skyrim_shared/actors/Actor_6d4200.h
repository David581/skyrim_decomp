// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor: EXE_RTTI
// Actor::Function6d4200: GUESS(low); placeholder name
// FormBase6d4200, FormBase6d4200::AddChange, Actor::baseForm, SpellList6d4200, SpellList6d4200::Function1f18e0, LinkedObject6d4200, LinkedObject6d4200::Function561c00, Actor::linked160, Slot01 to Slot09: GUESS(low)
// AddShout: CRASHLOGGER_PDB(59818@2026.10.24); the PDB's name for this address, not used because the PDB gives it no parameter and no result, while this body returns the first call's result and looks like a refresh after an add, a guess
#pragma once

#include <cstdint>
#include <cstddef>

class SpellList6d4200
{
public:
    bool Function1f18e0();

    std::uint8_t unk00[0x8];
};

class FormBase6d4200
{
public:
    virtual ~FormBase6d4200();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual bool AddChange(std::uint32_t changeFlags);

    std::uint8_t unk08[0x98];
    // 0xa0
    SpellList6d4200 spellList;
};
static_assert(offsetof(FormBase6d4200, spellList) == 0xA0, "spellList offset");

class LinkedObject6d4200
{
public:
    void Function561c00(bool flag);
};

class Actor
{
public:
    // Marks the base form changed when its spell list accepts, then refreshes the linked object.
    bool Function6d4200();  // compared: 0x6d4200

    std::uint8_t unk00[0x40];
    // 0x40
    FormBase6d4200* baseForm;
    std::uint8_t unk48[0x118];
    // 0x160
    LinkedObject6d4200* linked160;
};
static_assert(offsetof(Actor, linked160) == 0x160, "linked160 offset");
