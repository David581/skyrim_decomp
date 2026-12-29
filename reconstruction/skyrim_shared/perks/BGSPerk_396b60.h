// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPerk, BGSPerk::InitializeData, BGSPerk::ClearData, BGSPerk::Load, BGSPerk::InitItemImpl, BGSPerk::data, BGSPerk::perkConditions, BGSPerk::perkEntries, BGSPerk::nextPerk, BGSPerk::ClearData, TESFullName, TESDescription, TESIcon, TESTexture, TESCondition, BSTArray, PerkData, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPerk::ClearData, BGSPerkEntry, BGSPerkEntry::CheckConditionFilters, ::GetFunction, ::GetFunctionData, ::GetType, ::ClearData, ::InitItem, ::Load, ::SetParent, ::GetID, ::ApplyPerkEntry, ::RemovePerkEntry, ::header, ::Header, ::rank, ::priority: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPerkEntry::Header::unk02, ::unk04: GUESS(low); not read here
// BGSPerk::unk55: GUESS(low); unnamed gap, named by its offset (three bytes between data and perkConditions)
// BGSPerkEntry::Header::header: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, ::capacity, ::unk0C, BSTArrayBase, BSTArrayBase::size, ::unk04, BSTArray::clear: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Deallocate: GUESS(low); the helper at 0xce0ed0 frees the element block and zeroes data and capacity
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"
#include "bscore/BSTArray_3ac6e0.h"

class Actor;
class BGSPerk;
class TESFile;

class BSFixedString
{
public:
    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char*   GetFullName() const;              // 05

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESDescription : public BaseFormComponent
{
public:
    ~TESDescription() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class TESTexture : public BaseFormComponent
{
public:
    ~TESTexture() override;                             // 00
    void InitializeDataComponent() override;            // 01
    void ClearDataComponent() override;                 // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetMaxAllowedSize();          // 04
    virtual const char*   GetAsNormalFile(void* a_out) const;  // 05
    virtual const char*   GetDefaultPath() const;       // 06

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESIcon : public TESTexture
{
public:
    ~TESIcon() override;                  // 00
    const char* GetDefaultPath() const override;  // 06
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class TESConditionItem;

class TESCondition
{
public:
    // Frees the condition items and clears the list.
    void Clear();  // callee at 0x4a6d90

    TESConditionItem* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

struct PerkData
{
    bool         trait;     // 0
    std::int8_t  level;     // 1
    std::int8_t  numRanks;  // 2
    bool         playable;  // 3
    bool         hidden;    // 4
};
static_assert(sizeof(PerkData) == 0x5, "PerkData size");

class BGSPerkEntry
{
public:
    struct Header
    {
        std::uint8_t  rank;      // 00
        std::uint8_t  priority;  // 01
        std::uint16_t unk02;     // 02
        std::uint32_t unk04;     // 04
    };

    virtual bool CheckConditionFilters(std::uint32_t a_filter, void* a_args);  // 00
    virtual void GetFunction();                                                // 01
    virtual void* GetFunctionData();                                           // 02
    virtual ~BGSPerkEntry();                                                   // 03
    virtual std::uint32_t GetType() const = 0;                                 // 04
    virtual void ClearData();                                                  // 05
    virtual void InitItem(BGSPerk* a_parent);                                  // 06
    virtual bool Load(TESFile* a_file);                                        // 07
    virtual void SetParent(BGSPerk* a_parent);                                 // 08
    virtual std::uint16_t GetID() const;                                       // 09
    virtual void ApplyPerkEntry(Actor* a_actor) = 0;                           // 0A
    virtual void RemovePerkEntry(Actor* a_actor) = 0;                          // 0B

    Header header;  // 08
};
static_assert(sizeof(BGSPerkEntry) == 0x10, "BGSPerkEntry size");

class BGSPerk : public TESForm, public TESFullName, public TESDescription, public TESIcon
{
public:
    ~BGSPerk() override;                       // 00
    void InitializeData() override;            // 04
    void ClearData() override;                 // 05, compared: 0x396b60
    bool Load(TESFile* a_mod) override;        // 06
    void InitItemImpl() override;              // 13

    PerkData data;                         // 50
    std::uint8_t unk55[0x3];               // 55
    TESCondition perkConditions;           // 58
    BSTArray<BGSPerkEntry*> perkEntries;   // 60
    BGSPerk* nextPerk;                     // 78
};
static_assert(sizeof(BGSPerk) == 0x80, "BGSPerk size");
static_assert(offsetof(BGSPerk, perkConditions) == 0x58, "BGSPerk::perkConditions offset");
static_assert(offsetof(BGSPerk, perkEntries) == 0x60, "BGSPerk::perkEntries offset");
static_assert(offsetof(BGSPerk, nextPerk) == 0x78, "BGSPerk::nextPerk offset");
