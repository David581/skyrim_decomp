// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: BGSRelationship::LoadGame, from BGSRelationship::LoadGame (momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140588df0.cpp:78, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140588df0.cpp:78
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRelationship, BGSRelationship::LoadGame, BGSRelationship::npc1, BGSRelationship::npc2, BGSRelationship::assocType, TESNPC, BGSAssociationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRelationship::packedData: GUESS(low); uiPackedData in momusdigital/f4_decomp
// RelationshipMap, RelationshipMap::Insert_3a53e0, MakeKey, a_key, a_value, a_added, a_first, a_second, g_209a578, LookupByID_1e5860, IsCreatedForm_1e6010, LoadFormID_637ab0, LoadGameData_1e5770, ReadSaved_637e70, kFormContext, kPackedDataBit, a_form, a_id, a_buffer, a_data, a_size, a_swapSize, id1, id2, assocID, added, context, FlagBit, a_flags, a_bit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/forms/TESForm.h"

class TESNPC : public TESForm
{
};

class BGSAssociationType : public TESForm
{
};

class BGSRelationship;

// All relationships by the IDs of the two characters.
struct RelationshipMap
{
    // Adds an entry unless the key is there already; a_added tells which.
    bool Insert_3a53e0(const std::uint64_t& a_key, BGSRelationship* const& a_value, bool& a_added);  // callee at 0x3a53e0
};
extern RelationshipMap g_209a578;

// The key of two characters: the larger ID above the smaller one.
inline std::uint64_t MakeKey(FormID a_first, FormID a_second)
{
    return (static_cast<std::uint64_t>(a_first >= a_second ? a_first : a_second) << 32) |
           (a_first >= a_second ? a_second : a_first);
}

TESForm* LookupByID_1e5860(FormID a_id);                                 // callee at 0x1e5860
bool     IsCreatedForm_1e6010(const TESForm* a_form);                    // callee at 0x1e6010
void     LoadGameData_1e5770(TESForm* a_form, BGSLoadFormBuffer* a_buffer);  // callee at 0x1e5770
void     LoadFormID_637ab0(BGSLoadFormBuffer* a_buffer, FormID& a_id);   // callee at 0x637ab0
void     ReadSaved_637e70(BGSLoadFormBuffer* a_buffer, void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70

constexpr std::uint32_t kFormContext = 0x65;
constexpr std::uint32_t kPackedDataBit = 1;

// Reads one bit of a flag word by its index.
inline bool FlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BGSRelationship : public TESForm
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buffer) override;  // 0F, compared: 0x3a4fc0

    TESNPC*             npc1;        // 20
    TESNPC*             npc2;        // 28
    BGSAssociationType* assocType;   // 30
    std::uint32_t       packedData;  // 38
};
static_assert(offsetof(BGSRelationship, npc1) == 0x20, "BGSRelationship::npc1 offset");
static_assert(offsetof(BGSRelationship, packedData) == 0x38, "BGSRelationship::packedData offset");
