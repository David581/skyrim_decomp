// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR: EXE_RTTI
// TESForm::SetDelete, TESObjectREFR::SetDelete, TESForm::formFlags, TESForm::formID, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::IsFormIDCreated: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBitTest2e3de0, kPersistentBit, kTemporaryBit, g_dataHandler2e3de0, TESDataHandler::IsBlocked1c2280, GameState2e3de0, g_gameState2e3de0, GameState2e3de0::stateFlags, kShutdownBit, GameState2e3de0::NoteDeletedReference616ee0, SlotNN, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

// A by-value bit test by bit index.
inline bool TESBitTest2e3de0(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class TESDataHandler
{
public:
    // Owner unresolved: TESObjectREFR_2f0670 calls the same method at 0x1c2280 on a stand-in class
    // of its own. Which class owns it, and what it tests, are guesses in both units.
    bool IsBlocked1c2280();
    bool IsFormIDCreated(std::uint32_t formId);
};
extern TESDataHandler* g_dataHandler2e3de0;

// The game-wide object that is told about deleted references; its class is not known.
class GameState2e3de0
{
public:
    enum : std::uint32_t
    {
        kShutdownBit = 1
    };

    void NoteDeletedReference616ee0(TESObjectREFR* reference);

    // 000
    std::uint8_t unk000[0x340];
    // 340
    std::uint32_t stateFlags;
};
extern GameState2e3de0* g_gameState2e3de0;

class TESForm
{
public:
    enum : std::uint32_t
    {
        kPersistentBit = 10,
        kTemporaryBit = 14
    };

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    // slot 0x23
    virtual void SetDelete(bool deleted);

    // 08
    std::uint8_t unk08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint8_t unk18[0x8];
};
static_assert(offsetof(TESForm, formID) == 0x14, "the form id sits at 0x14");

class TESObjectREFR : public TESForm
{
public:
    void SetDelete(bool deleted) override;
};
