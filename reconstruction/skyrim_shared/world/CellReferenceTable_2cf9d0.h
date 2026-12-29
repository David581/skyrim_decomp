// Source exposure: mixed (the pinned image listing; community declarations; the sources of CellReferenceTable_2ceac0.h, labelled there).
// Code origin: written from the pinned image listing; the walk over the table is the template of CellReferenceTable_2ceac0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellReferenceTable, TESObjectREFR, FormType, NiPointer, BSContainer: from the included header, labelled there
// Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view with what is used here
// Character::unk264, Character::Function6761e0, Character::Function2e5b20, Character::Function678a50, Character::unk60, a_arg, a_flag: GUESS(low); as in the merged skyrim_shared/actors/Character_2e5b20.h, skyrim_shared/actors/Actor_676210.h (unk264) and unmapped/leaves/LeafForward6761e0.cpp (Function6761e0)
// kFormTypeContainer, kFormTypeNPC, kFormTypeActorCharacter: GUESS(low); our names for the values that CommonLibSSE-NG lists as FormType::Container, NPC and ActorCharacter
// AsCharacter, ReferenceResetter2cf9d0, unk00, a_ref, character: GUESS(low) STANDIN; the visitor has no name in any source
#pragma once

#include <cstddef>
#include <cstdint>

#include "CellReferenceTable_2ceac0.h"

class Character : public TESObjectREFR
{
public:
    bool Function6761e0(std::uint32_t a_arg, bool a_flag);  // callee at 0x6761e0
    bool Function2e5b20();                                  // callee at 0x2e5b20
    bool Function678a50(std::int32_t a_arg);                // callee at 0x678a50

    std::uint8_t  unk60[0x204];  // 60
    std::uint32_t unk264;        // 264
};
static_assert(offsetof(Character, unk264) == 0x264, "Character::unk264 offset");

constexpr FormType kFormTypeContainer = static_cast<FormType>(0x1C);
constexpr FormType kFormTypeNPC = static_cast<FormType>(0x2B);
constexpr FormType kFormTypeActorCharacter = static_cast<FormType>(0x3E);

// The reference as a character, or null when it is something else.
inline Character* AsCharacter(TESObjectREFR* a_ref)
{
    return a_ref->formType == kFormTypeActorCharacter ? static_cast<Character*>(a_ref) : nullptr;
}

// Resets what the references of a cell hold: the inventories of containers and characters, and the leveled items.
class ReferenceResetter2cf9d0
{
public:
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const;

    std::uint32_t& unk00;  // 00; handed on to Character::Function6761e0
};
