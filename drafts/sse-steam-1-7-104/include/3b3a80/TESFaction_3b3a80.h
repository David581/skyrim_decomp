// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers, skyrim/ai/TESPackage_4989d0.h, skyrim/ai/PackageLocation_496dd0.h and skyrim_shared/forms/TESFaction_3b5fc0.h; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESFaction and its members, FACTION_DATA, FACTION_CRIME_DATA_VALUES, FACTION_CRIME_DATA, FACTION_VENDOR_DATA_VALUES, FACTION_VENDOR_DATA, RANK_DATA, GROUP_REACTION, TESReactionForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); enumerations are kept as plain integers
// BGSListForm, BGSOutfit, BGSSaveFormBuffer, BGSLoadFormBuffer, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition, TESConditionItem, head, PackageLocation, locType, rad: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageLocationRecord, Endian, type, value, radius, a_record: GUESS(low); as in the merged skyrim/ai/TESPackage_4989d0.h
// RankTitle, text, RankInsignia, SetTextureName, a_path: STANDIN GUESS(low); the text loader and the path function are the ones that loading screens and texture sets use
// crimeGoldMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the pointer is declared
// operator new, a_size, TESCondition::LoadCounted, RankTitle::Load, SwapBytes: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/bscore/AutoScrapBuffer_117f070.h"
#include "../../../../reconstruction/bscore/BSSimpleList.h"
#include "../../../../reconstruction/bscore/ByteOrder.h"
#include "../../../../reconstruction/bscore/MemoryManager.h"
#include "../../../../reconstruction/skyrim_shared/forms/ChunkNumbers.h"
#include "../../../../reconstruction/skyrim_shared/forms/FormIDStorage.h"
#include "../../../../reconstruction/skyrim_shared/forms/TESFile_262b20.h"
#include "../../../../reconstruction/skyrim_shared/forms/TESFullName_3c8410.h"

class BGSListForm;
class BGSOutfit;
struct TESConditionItem;

// A list of conditions.
struct TESCondition
{
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    TESCondition();                     // callee at 0x4a67f0
    void LoadCounted(TESFile* a_mod);  // callee at 0x4a6980

    TESConditionItem* head;  // 00
};

// A place as the file keeps it.
struct PackageLocationRecord
{
    void Endian();  // callee at 0x4a3350

    std::int8_t   type;    // 00
    std::uint32_t value;   // 04
    std::uint32_t radius;  // 08
};
static_assert(sizeof(PackageLocationRecord) == 0xC, "PackageLocationRecord size");

// A place and how far it reaches.
class PackageLocation
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit PackageLocation(const PackageLocationRecord& a_record);  // callee at 0x4a33a0
    virtual ~PackageLocation();                                       // 00

    std::int8_t   locType;  // 08
    std::uint32_t rad;      // 0C
    TESForm*      object;   // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

struct FACTION_DATA
{
    std::uint32_t flags;  // 00
};

// What crimes against a faction cost.
struct FACTION_CRIME_DATA_VALUES
{
    // Turns the numbers between the byte orders.
    void SwapBytes()
    {
        ByteOrder::Swap(murderCrimeGold);
        ByteOrder::Swap(assaultCrimeGold);
        ByteOrder::Swap(trespassCrimeGold);
        ByteOrder::Swap(pickpocketCrimeGold);
        ByteOrder::Swap(stealCrimeGoldMult);
        ByteOrder::Swap(escapeCrimeGold);
        ByteOrder::Swap(werewolfCrimeGold);
    }

    bool          arrest;               // 00
    bool          attackOnSight;        // 01
    std::uint16_t murderCrimeGold;      // 02
    std::uint16_t assaultCrimeGold;     // 04
    std::uint16_t trespassCrimeGold;    // 06
    std::uint16_t pickpocketCrimeGold;  // 08
    float         stealCrimeGoldMult;   // 0C
    std::uint16_t escapeCrimeGold;      // 10
    std::uint16_t werewolfCrimeGold;    // 12
};
static_assert(sizeof(FACTION_CRIME_DATA_VALUES) == 0x14, "FACTION_CRIME_DATA_VALUES size");

struct FACTION_CRIME_DATA
{
    TESObjectREFR*            factionJailMarker;                // 00
    TESObjectREFR*            factionWaitMarker;                // 08
    TESObjectREFR*            factionStolenContainer;           // 10
    TESObjectREFR*            factionPlayerInventoryContainer;  // 18
    BGSListForm*              crimeGroup;                       // 20
    BGSOutfit*                jailOutfit;                       // 28
    FACTION_CRIME_DATA_VALUES crimevalues;                      // 30
};
static_assert(sizeof(FACTION_CRIME_DATA) == 0x48, "FACTION_CRIME_DATA size");

// When and what a faction of merchants trades.
struct FACTION_VENDOR_DATA_VALUES
{
    // Turns the numbers between the byte orders.
    void SwapBytes()
    {
        ByteOrder::Swap(startHour);
        ByteOrder::Swap(endHour);
        ByteOrder::Swap(locationRadius);
    }

    std::uint16_t startHour;       // 00
    std::uint16_t endHour;         // 02
    std::uint32_t locationRadius;  // 04
    bool          buysStolen;      // 08
    bool          notBuySell;      // 09
    bool          buysNonStolen;   // 0A
};
static_assert(sizeof(FACTION_VENDOR_DATA_VALUES) == 0xC, "FACTION_VENDOR_DATA_VALUES size");

struct FACTION_VENDOR_DATA
{
    FACTION_VENDOR_DATA_VALUES vendorValues;       // 00
    PackageLocation*           vendorLocation;     // 10
    TESCondition*              vendorConditions;   // 18
    BGSListForm*               vendorSellBuyList;  // 20
    TESObjectREFR*             merchantContainer;  // 28
    std::uint32_t              lastDayReset;       // 30
};
static_assert(sizeof(FACTION_VENDOR_DATA) == 0x38, "FACTION_VENDOR_DATA size");

// The title that goes with a rank.
struct RankTitle
{
    void Load(TESFile* a_mod);  // callee at 0x20d450

    BSFixedString text;  // 00
};

// The picture that goes with a rank.
class RankInsignia : public TESTexture
{
public:
    void SetTextureName(const char* a_path);  // callee at 0x1f3420
};

// One rank of a faction.
struct RANK_DATA
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    RANK_DATA();  // callee at 0x3b5fc0

    RankTitle    maleRankTitle;    // 00
    RankTitle    femaleRankTitle;  // 08
    RankInsignia textureInsignia;  // 10
};
static_assert(sizeof(RANK_DATA) == 0x20, "RANK_DATA size");

// How a group gets on with another one.
struct GROUP_REACTION
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESForm*      form;           // 00
    std::int32_t  reaction;       // 08
    std::uint32_t fightReaction;  // 0C
};
static_assert(sizeof(GROUP_REACTION) == 0x10, "GROUP_REACTION size");

class TESReactionForm : public BaseFormComponent
{
public:
    ~TESReactionForm() override;                            // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BSSimpleList<GROUP_REACTION*> reactions;      // 08
    std::uint8_t                  groupFormType;  // 18
};
static_assert(sizeof(TESReactionForm) == 0x20, "TESReactionForm size");

// A group of actors with its ranks, its laws and its trade.
class TESFaction :
    public TESForm,         // 000
    public TESFullName,     // 020
    public TESReactionForm  // 030
{
public:
    ~TESFaction() override;                            // 00
    void InitializeData() override;                    // 04
    void ClearData() override;                         // 05
    bool Load(TESFile* a_mod) override;                // 06, compared: 0x3b3a80
    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // 0E
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F
    void Revert(BGSLoadFormBuffer* a_buf) override;    // 12
    void InitItemImpl() override;                      // 13

    void*                    crimeGoldMap;           // 050
    FACTION_DATA             data;                   // 058
    FACTION_CRIME_DATA       crimeData;              // 060
    FACTION_VENDOR_DATA      vendorData;             // 0A8
    BSSimpleList<RANK_DATA*> rankData;               // 0E0
    std::int32_t             majorCrime;             // 0F0
    std::int32_t             minorCrime;             // 0F4
    std::uint32_t            resistArrestTimeStamp;  // 0F8
    float                    pcEnemyFlagTimeStamp;   // 0FC
};
static_assert(offsetof(TESFaction, crimeData) == 0x60, "TESFaction::crimeData offset");
static_assert(offsetof(TESFaction, vendorData) == 0xA8, "TESFaction::vendorData offset");
static_assert(sizeof(TESFaction) == 0x100, "TESFaction size");
