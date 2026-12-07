// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, ExtraDataList, NiAVObject, BGSSaveFormBuffer: EXE_RTTI
// TESForm::CheckSaveGame, TESForm::inGameFormFlags, TESObjectREFR::CheckSaveGame, TESObjectREFR::Get3D2, TESObjectREFR::ShouldSaveAnimationOnUnloading, TESObjectREFR::ShouldSaveAnimationOnSaving, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetContainerChanges, InventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name carries an address suffix, left out here
// BGSSaveFormBuffer::changeWord: GUESS(low); the unaligned change flag word, a packed field as in the merged BGSTalkingActivator unit
// TESBitTest2e0a40, kAnimationChanged, kInventoryChanged, kLeveledInventoryChanged, ExtraDataList::GetAnimationEntry16fe90, SaveContext2e0a40, g_saveContext2e0a40, SaveContext2e0a40::stateFlags, kSavingStateBit, transient, SlotNN, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A by-value bit test by bit index.
inline bool TESBitTest2e0a40(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class NiAVObject;
class InventoryChanges;

class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();

    // 08
    std::uint8_t unk08[0x10];
};

#pragma pack(push, 1)
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    // 18
    std::uint8_t unk18[0x3];
    // 1B
    std::uint32_t changeWord;
    // 1F
    std::uint8_t unk1F[0x11];
};
#pragma pack(pop)
static_assert(offsetof(BGSSaveFormBuffer, changeWord) == 0x1B, "the change flags sit at 0x1B");

// The game-wide object whose state word says a save is being written; its class is not known.
struct SaveContext2e0a40
{
    enum : std::uint32_t
    {
        kSavingStateBit = 2
    };

    // 000
    std::uint8_t unk000[0x340];
    // 340
    std::uint32_t stateFlags;
};
extern SaveContext2e0a40* g_saveContext2e0a40;

class ExtraDataList
{
public:
    void** GetAnimationEntry16fe90();

    // 00
    std::uint8_t unk00[0x18];
};

class TESForm
{
public:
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
    // slot 0x0D
    virtual bool CheckSaveGame(BGSSaveFormBuffer* buffer);

    // 08
    std::uint8_t unk08[0x10];
    // 18; bit 7 marks a form that is never saved
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t unk1A[0x6];

};

class TESObjectREFR : public TESForm
{
public:
    enum ChangeFlag2e0a40 : std::uint32_t
    {
        kInventoryChanged = 1u << 5,
        kLeveledInventoryChanged = 1u << 27,
        kAnimationChanged = 1u << 28
    };

    bool CheckSaveGame(BGSSaveFormBuffer* buffer) override;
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
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    // slot 0x70
    virtual NiAVObject* Get3D2() const;
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    // slot 0x7A
    virtual bool ShouldSaveAnimationOnUnloading() const;
    // slot 0x7B
    virtual bool ShouldSaveAnimationOnSaving() const;

    InventoryChanges* GetContainerChanges();

    // 20
    std::uint8_t unk20[0x50];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the extra data list starts at 0x70");
