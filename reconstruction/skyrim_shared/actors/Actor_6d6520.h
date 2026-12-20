// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, SpellItem: EXE_RTTI
// Actor::selectedSpells, Actor::race, SpellItem::GetSpellType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_6d6520, SpellData_6d6520, TESNPC_6d6520, TESRace_6d6520, Function6d6520, SetSpellFlag, ClearMagicData, GetDefaultObject, GetSpell, spells, numSpells, spellList, baseObject, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();
};

class SpellItem : public TESForm
{
public:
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
    virtual std::uint32_t GetSpellType() const;  // 53 (+0x298)

    void SetSpellFlag(bool a_set);  // callee at 0x150df0
};

struct SpellData_6d6520
{
    SpellItem**   spells;       // 00
    std::uint8_t  unk08[16];  // 08
    std::uint32_t numSpells;    // 18
};
static_assert(offsetof(SpellData_6d6520, numSpells) == 0x18, "SpellData_6d6520::numSpells offset");

struct TESNPC_6d6520
{
    // Returns the spell at the given index, or null if out of range.
    SpellItem* GetSpell(std::uint32_t a_index) const
    {
        if (spellList && a_index < spellList->numSpells)
        {
            return spellList->spells[a_index];
        }
        return nullptr;
    }

    std::uint8_t      unk00[168];  // 00
    SpellData_6d6520* spellList;    // A8
};
static_assert(offsetof(TESNPC_6d6520, spellList) == 0xA8, "TESNPC_6d6520::spellList offset");

struct TESRace_6d6520
{
    // Returns the racial spell at the given index, or null if out of range.
    SpellItem* GetSpell(std::uint32_t a_index) const
    {
        if (spellList && a_index < spellList->numSpells)
        {
            return spellList->spells[a_index];
        }
        return nullptr;
    }

    std::uint8_t      unk00[72];  // 00
    SpellData_6d6520* spellList;    // 48
};
static_assert(offsetof(TESRace_6d6520, spellList) == 0x48, "TESRace_6d6520::spellList offset");

TESForm* GetDefaultObject(std::int32_t a_index);  // callee at 0x154440

class Actor_6d6520
{
public:
    void ClearMagicData();  // callee at 0x5d5b30

    void Function6d6520();  // compared: 0x6d6520

    std::uint8_t    unk00[64];        // 000
    TESNPC_6d6520*  baseObject;         // 040
    std::uint8_t    unk48[384];       // 048
    SpellItem*      selectedSpells[4];  // 1C8
    std::uint8_t    unk1E8[16];       // 1E8
    TESRace_6d6520* race;               // 1F8
};
static_assert(offsetof(Actor_6d6520, baseObject) == 0x40, "Actor_6d6520::baseObject offset");
static_assert(offsetof(Actor_6d6520, selectedSpells) == 0x1C8, "Actor_6d6520::selectedSpells offset");
static_assert(offsetof(Actor_6d6520, race) == 0x1F8, "Actor_6d6520::race offset");
