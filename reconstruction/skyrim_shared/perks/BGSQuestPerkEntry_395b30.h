// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: BGSQuestPerkEntry::BGSQuestPerkEntry, from BGSQuestPerkEntry::BGSQuestPerkEntry (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_f_o2.cpp:447, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_f_o2.cpp:447
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSQuestPerkEntry, BGSPerkEntry: EXE_RTTI
// BGSPerkEntry::Header, BGSPerkEntry::Header::rank, BGSPerkEntry::Header::priority, BGSPerkEntry::header: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPerkEntry::CheckConditionFilters, BGSPerkEntry::GetFunction, BGSPerkEntry::GetFunctionData, BGSPerkEntry::GetType, BGSPerkEntry::ClearData, BGSPerkEntry::InitItem, BGSPerkEntry::Load, BGSPerkEntry::SetParent, BGSPerkEntry::GetID, BGSPerkEntry::ApplyPerkEntry, BGSPerkEntry::RemovePerkEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot order, declared as in skyrim_shared/perks/BGSPerkEntry_395990.h
// Actor, BGSEntryPointFunctionData, BGSPerk, TESFile, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// a_file, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_count, a_filters, a_perk: GUESS(low)
// BGSQuestPerkEntry::quest, BGSQuestPerkEntry::stage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSEntryPointFunctionData;
class BGSPerk;
class TESFile;
class TESQuest;

class BGSPerkEntry
{
public:
    struct Header
    {
        std::uint8_t rank;      // 0
        std::uint8_t priority;  // 1
    };

    BGSPerkEntry()
    {
        header.rank = 0;
        header.priority = 0;
    }

    virtual bool                       CheckConditionFilters(std::uint32_t a_count, void* a_filters);  // 00
    virtual std::int32_t               GetFunction();                                                  // 01
    virtual BGSEntryPointFunctionData* GetFunctionData() const;                                        // 02
    virtual ~BGSPerkEntry();                                                                           // 03
    virtual std::int32_t               GetType() const = 0;                                            // 04
    virtual void                       ClearData();                                                    // 05
    virtual void                       InitItem(TESFile* a_file);                                      // 06
    virtual bool                       Load(TESFile* a_file);                                          // 07
    virtual void                       SetParent(BGSPerk* a_perk);                                     // 08
    virtual std::uint16_t              GetID() const;                                                  // 09
    virtual void                       ApplyPerkEntry(Actor* a_actor) = 0;                             // 0A
    virtual void                       RemovePerkEntry(Actor* a_actor) = 0;                            // 0B

    Header header;  // 08
};
static_assert(sizeof(BGSPerkEntry) == 0x10, "BGSPerkEntry size");

class BGSQuestPerkEntry : public BGSPerkEntry
{
public:
    BGSQuestPerkEntry();  // compared: 0x395b30
    ~BGSQuestPerkEntry() override;
    std::int32_t GetType() const override;
    void         ClearData() override;
    void         InitItem(TESFile* a_file) override;
    bool         Load(TESFile* a_file) override;
    void         ApplyPerkEntry(Actor* a_actor) override;
    void         RemovePerkEntry(Actor* a_actor) override;

    TESQuest*     quest;  // 10
    std::uint16_t stage;  // 18
};
static_assert(offsetof(BGSQuestPerkEntry, quest) == 0x10, "BGSQuestPerkEntry::quest offset");
static_assert(offsetof(BGSQuestPerkEntry, stage) == 0x18, "BGSQuestPerkEntry::stage offset");
