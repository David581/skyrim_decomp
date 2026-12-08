// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// TESFurniture, BGSKeywordForm, HasKeyword, BGSDefaultObjectManager, kKeywordFurnitureForces1stPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Function26e950, unk00, TESFurniturePrefix, Slot1, Slot2, Slot3: GUESS(low)
// BGSKeyword, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSKeywordForm::keywords, BGSKeywordForm::numKeywords: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();
};

class BGSKeyword : public TESForm
{
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const;  // 04

    void*         keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_object);
};

class TESFurniturePrefix
{
public:
    virtual ~TESFurniturePrefix();
    std::uint8_t unk08[0x88];
};

class TESFurniture : public TESFurniturePrefix, public BGSKeywordForm
{
public:
    // True when the furniture carries the keyword that forces first person.
    bool Function26e950() const;
};
static_assert(sizeof(TESFurniturePrefix) == 0x90, "prefix size");
