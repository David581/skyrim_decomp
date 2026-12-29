// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations; the sources that the included headers name, sibling sources and names of the 2013 symbol map among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicMenu, ItemList, ItemCard, FxResponseArgs, FxDelegate::Invoke, TESShout, PlayerCharacter, TESBoundObject, ObjectRefHandle, g_player3230778: from MagicMenu_953800.h and the headers it includes, labelled there
// Actor::ForEachSpellVisitor, MagicMenuAddSpellVisitor: EXE_RTTI
// MagicTarget::ForEachActiveEffectVisitor, MagicTarget::ForEachActiveEffectVisitor::Accept, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::ForEachSpellVisitor::Visit, a_spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESSpellList, TESBoundAnimObject: from skyrim_shared/forms/TESForm_6b3a20.h, labelled there
// ActiveEffectCollector9542f0, EffectTable9542f0, ActorBaseFront9542f0, ActiveEffectCollector9542f0::Accept, ActiveEffectCollector9542f0::Finish, kListMethodName196f638, list, itemCard, name, unk*, a_list, a_itemCard: GUESS(low)
// visitor, npc, player, collector, shout, args, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MagicMenu_953800.h"
#include "MagicMenu_954550.h"
#include "bscore/BSString_10d710.h"

class ActiveEffect;

// The name of the movie's method that is called after a list's entries changed.
extern const char kListMethodName196f638[];  // rva: 0x196f638

inline void ItemList::NotifyMovie()
{
    FxResponseArgs<0> args;
    FxDelegate::Invoke(view, kListMethodName196f638, args);
}

// Called for every spell of an actor until it returns something other than 1.
class Actor::ForEachSpellVisitor
{
public:
    virtual ~ForEachSpellVisitor() {}                 // 00
    virtual std::int32_t Visit(SpellItem* a_spell);  // 01
};

// Called for every effect on a target.
class MagicTarget::ForEachActiveEffectVisitor
{
public:
    virtual ~ForEachActiveEffectVisitor() {}               // 00
    virtual std::int32_t Accept(ActiveEffect* a_effect);  // 01
};

// Puts every spell into the list of the magic menu.
class MagicMenuAddSpellVisitor : public Actor::ForEachSpellVisitor
{
public:
    explicit MagicMenuAddSpellVisitor(ItemList* a_list) : list(a_list) {}

    std::int32_t Visit(SpellItem* a_spell) override;  // 01

    ItemList* list;  // 08
};

// A hash table; only its size and its destructor are used here.
template <int N>
struct EffectTable9542f0
{
    ~EffectTable9542f0();  // callees at 0x955990 and 0x9558d0

    std::uint64_t unk00[6];  // 00
};

// Collects the effects on the player, to list each of them once.
class ActiveEffectCollector9542f0 : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    ActiveEffectCollector9542f0(ItemList* a_list, ItemCard* a_itemCard);  // callee at 0x9555c0

    std::int32_t Accept(ActiveEffect* a_effect) override;  // 01

    void Finish();  // callee at 0x957720

    BSString             name;      // 08
    ItemCard*            itemCard;  // 18
    std::uint64_t        unk20;     // 20
    EffectTable9542f0<0> unk28;     // 28
    EffectTable9542f0<1> unk58;     // 58
};
static_assert(offsetof(ActiveEffectCollector9542f0, unk58) == 0x58, "ActiveEffectCollector9542f0::unk58 offset");

// The bases of an actor base before its list of spells.
class ActorBaseFront9542f0 : public TESBoundAnimObject
{
public:
    std::uint8_t unk030[0x70];  // 030
};
static_assert(sizeof(ActorBaseFront9542f0) == 0xA0, "ActorBaseFront9542f0 size");

// Partial view: a person up to the list of spells.
class TESNPC : public ActorBaseFront9542f0, public TESSpellList
{
};
