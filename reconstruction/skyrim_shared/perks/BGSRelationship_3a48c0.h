// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: BGSRelationship::InitItemImpl, from BGSRelationship::InitItemImpl (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_8_o2.cpp:589, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_8_o2.cpp:589
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRelationship, BGSRelationship::InitItemImpl, BGSRelationship::npc1, BGSRelationship::npc2, BGSRelationship::assocType, TESNPC, BGSAssociationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRelationship::packedData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetFormFile_1e5ae0, AddCompileIndex_1e6d00, LookupByID_1e5860: GUESS(low); CommonLibSSE-NG knows them as TESForm::GetFile, TESForm::AddCompileIndex and TESForm::LookupByID
// kLastFile, StoredFormID, a_form, a_index, a_id, a_file, a_pointer, SetFormInitialized_1e60b0, kInitializedBit, FlagBit, a_set, a_flags, a_bit, RelationshipMap, RelationshipMap::Insert_3a53e0, a_key, a_value, a_added, low, high, g_209a578, TESNPC::AddRelationship_3beae0, a_relationship, kFormContext, kNpcForm, kAssociationForm, id1, id2, key, id, form, context, added: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/forms/TESForm.h"

TESFile* GetFormFile_1e5ae0(const TESForm* a_form, std::int32_t a_index);  // callee at 0x1e5ae0
void     AddCompileIndex_1e6d00(FormID& a_id, TESFile* a_file);            // callee at 0x1e6d00
TESForm* LookupByID_1e5860(FormID a_id);                                   // callee at 0x1e5860

constexpr std::int32_t kLastFile = -1;

// Until a form is initialized, its form pointers hold the IDs read from the file.
template <class T>
FormID StoredFormID(T* a_pointer)
{
    return static_cast<FormID>(reinterpret_cast<std::uintptr_t>(a_pointer));
}

void SetFormInitialized_1e60b0(TESForm* a_form, bool a_set);  // callee at 0x1e60b0

constexpr std::uint32_t kInitializedBit = 3;

// Reads one bit of a flag word by its index.
inline bool FlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BGSRelationship;

class TESNPC : public TESForm
{
public:
    void AddRelationship_3beae0(BGSRelationship* a_relationship);  // callee at 0x3beae0
};

class BGSAssociationType : public TESForm
{
};

// All relationships by the IDs of the two characters.
struct RelationshipMap
{
    // Adds an entry unless the key is there already; a_added tells which.
    bool Insert_3a53e0(const std::uint64_t& a_key, BGSRelationship* const& a_value, bool& a_added);  // callee at 0x3a53e0
};
extern RelationshipMap g_209a578;


constexpr std::uint32_t kFormContext = 0x65;
constexpr FormType      kNpcForm = static_cast<FormType>(0x2B);
constexpr FormType      kAssociationForm = static_cast<FormType>(0x7B);


class BGSRelationship : public TESForm
{
public:
    void InitItemImpl() override;  // 13, compared: 0x3a48c0

    TESNPC*             npc1;        // 20
    TESNPC*             npc2;        // 28
    BGSAssociationType* assocType;   // 30
    std::uint32_t       packedData;  // 38
};
static_assert(offsetof(BGSRelationship, npc1) == 0x20, "BGSRelationship::npc1 offset");
static_assert(offsetof(BGSRelationship, packedData) == 0x38, "BGSRelationship::packedData offset");
