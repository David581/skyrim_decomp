// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// TESQuest, BGSBaseAlias, BGSRefAlias, BSTArray, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::GetRefAliasByID, BGSRefAlias::refAliasType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// BSFixedString, _data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct BSFixedString
{
    const char* _data;
};

// BGSBaseAlias, aliasName, owningQuest, aliasID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBaseAlias::~BGSBaseAlias, BGSBaseAlias::Load, BGSBaseAlias::InitItem, BGSBaseAlias::QType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();                      // 00
    virtual bool Load(void* a_file);              // 01
    virtual void InitItem(void* a_form);          // 02
    virtual const BSFixedString& QType() const;   // 03

    BSFixedString aliasName;  // 08
    void* owningQuest;        // 10
    std::uint32_t aliasID;    // 18
};
static_assert(offsetof(BGSBaseAlias, aliasID) == 0x18, "aliasID offset");

// BGSRefAlias: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class BGSRefAlias : public BGSBaseAlias
{
public:
    // refAliasType: GUESS(low); the type name compared against an alias's QType result
    static BSFixedString refAliasType;
};

// BSTArray, data, capacity, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C, unk14: GUESS(low)
template <class T>
struct BSTArray
{
    T* data;                 // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// TESQuest, aliases: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the alias array is modelled
// unk00: GUESS(low)
class TESQuest
{
public:
    // GetRefAliasByID: GUESS(low)
    BGSRefAlias* GetRefAliasByID(std::uint32_t a_aliasID) const;

    std::uint8_t unk00[0x58];         // 00
    BSTArray<BGSBaseAlias*> aliases;  // 58
};
static_assert(offsetof(TESQuest, aliases) == 0x58, "aliases offset");
