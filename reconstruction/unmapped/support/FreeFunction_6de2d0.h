// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: adapted from its merged twin 0x6de200 (unmapped/support/Obj6de200); callees and types from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, BGSEquipSlot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the callees are declared
// Function6de2d0, Actor::RevertSelectedSpell6d6d40, Actor::Function6d6e90, BGSEquipSlot::Covers38f910, Function38fa30, Function38fa40, Function38fa60, PlaySound9920a0, a_unused1, a_unused2, a_slot: GUESS(low)
// g_player31df300, kText191e218, g_state_tls_0x680: GUESS(low); presumably the player, a sound name and a value that keeps the sound from playing
#pragma once

#include <cstdint>

class MagicItem;

class BGSEquipSlot
{
public:
    bool Covers38f910(const BGSEquipSlot* a_other) const;  // compared callee: 0x38f910
};

class Actor
{
public:
    void RevertSelectedSpell6d6d40(std::int32_t a_slotIndex, MagicItem* a_item);  // compared callee: 0x6d6d40
    void Function6d6e90(MagicItem* a_item);                                      // compared callee: 0x6d6e90
};

BGSEquipSlot* Function38fa30();  // compared callee: 0x38fa30
BGSEquipSlot* Function38fa40();  // compared callee: 0x38fa40
BGSEquipSlot* Function38fa60();  // compared callee: 0x38fa60

void PlaySound9920a0(const char* a_name);  // compared callee: 0x9920a0

extern Actor*                   g_player31df300;
extern const char               kText191e218[];
extern __declspec(thread) void* g_state_tls_0x680;

// Clears the actor's selection in one equip slot; the first and third argument are not read.
void Function6de2d0(void* a_unused1, Actor* a_actor, void* a_unused2, BGSEquipSlot* const* a_slot);  // compared: 0x6de2d0
