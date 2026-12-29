// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: BGSBodyPartData_38bdb0::CreateDefaultForms, from the function at that line (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_f_o2.cpp:732, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_f_o2.cpp:732
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBodyPartData: EXE_RTTI
// MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_369a810, g_369ac98: GUESS(low); the heap and its state, named by their addresses
// MemoryManager::SetUpOnce, MemoryManager::GetBlock, TakeBlock, a_state, LookupByID_1e5860, a_id, BGSBodyPartData_38bdb0, BGSBodyPartData_38bdb0::CreateDefaultForms, AddForm_1b6a70, a_handler, a_form, kDefaultID, kPlayerID: GUESS(low)
// a_size, a_alignment, a_aligned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of MemoryManager::Allocate and MemoryManager::Reallocate there
// g_31e0178, g_31e0180, g_219ded8: GUESS(low); the default form, the player form and the data handler, named by their addresses
// g_string1853950, g_string1853968: GUESS(low); editor names, named by their addresses
// BGSBodyPart, BGSRagdoll, parts, ragdoll: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBodyPartData::unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low); the places of the model base and the preload base, which nothing here uses
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

// The engine heap.
class MemoryManager
{
public:
    void  SetUpOnce(std::uint32_t* a_state);                                        // callee at 0xcde810
    void* GetBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // callee at 0xcde250
};

extern MemoryManager g_369a810;
extern std::uint32_t g_369ac98;

// Takes a block from the engine heap, which is set up on first use.
inline void* TakeBlock(std::size_t a_size)
{
    if (g_369ac98 != 2) {
        g_369a810.SetUpOnce(&g_369ac98);
    }
    return g_369a810.GetBlock(a_size, 0, false);
}

class BGSBodyPart;
class BGSRagdoll;

// The body parts of a creature.
class BGSBodyPartData : public TESForm
{
public:
    BGSBodyPartData();  // callee at 0x38b110

    static void* operator new(std::size_t a_size) { return TakeBlock(a_size); }

    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
    BGSBodyPart*  parts[6];  // 50
    BGSRagdoll*   ragdoll;   // 80
};
static_assert(sizeof(BGSBodyPartData) == 0x88, "BGSBodyPartData size");

bool     AddForm_1b6a70(TESDataHandler* a_handler, TESForm* a_form);  // callee at 0x1b6a70
TESForm* LookupByID_1e5860(FormID a_id);  // callee at 0x1e5860

extern BGSBodyPartData* g_31e0178;
extern BGSBodyPartData* g_31e0180;
extern TESDataHandler*  g_219ded8;
extern const char       g_string1853950[];
extern const char       g_string1853968[];

// Sets up the two body part forms that the game needs whatever the plugins hold.
class BGSBodyPartData_38bdb0
{
public:
    static constexpr FormID kDefaultID = 0x1D;
    static constexpr FormID kPlayerID = 0x1C;

    static void CreateDefaultForms();  // compared: 0x38bdb0
};
