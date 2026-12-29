// Source exposure: mixed (community headers; the pinned image listing; sources of the included headers, sibling among them).
// Code origin: original reconstruction from the pinned image listing; declarations after the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_c_f4.cpp:520 resembles AsActor (found by the origin check; nothing was adapted from it; CC0-1.0)
// ContainerMenu, ItemList, InventoryChanges, TESContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ContainerMenu_913020, ContainerItemFilter_913020, FillItemList, root, itemList, AsActor, actor, filter, Function904f70, Function913eb0, Function1e0a00, Function22b2e0, Function6a2520, container, mode, detection, inContainer, hasItems, g_containerHandle3256180, g_containerMode32560b8, a_container, a_list, a_changes, a_filter, a_self, a_target, a_level: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/IMenu_945050.h"
#include "skyrim_shared/actors/Actor_180a90.h"

class InventoryChanges;
class ItemList;
class TESContainer;

std::int32_t      Function6a2520(Actor* a_self, Actor* a_target, std::int32_t a_level);  // callee at 0x6a2520; guess: how well one sees the other
bool              Function1e0a00(TESContainer* a_container);                             // callee at 0x1e0a00; guess: whether the container has something to show
InventoryChanges* Function22b2e0(TESObjectREFR* a_self);                                 // callee at 0x22b2e0; guess: the changes to the items, made when there are none yet

extern BSPointerHandle<TESObjectREFR> g_containerHandle3256180;  // data at 0x3256180
extern std::uint32_t                  g_containerMode32560b8;    // data at 0x32560b8

// The reference as an actor, or null when it is something else.
inline Actor* AsActor(TESObjectREFR* a_container)
{
    return a_container->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_container) : nullptr;
}

// What decides whether an item is shown.
struct ContainerItemFilter_913020
{
    TESObjectREFR* container;    // 00
    std::uint32_t  mode;         // 08
    std::int32_t   detection;    // 0C
    bool           inContainer;  // 10
    bool           hasItems;     // 11
};
static_assert(sizeof(ContainerItemFilter_913020) == 0x18, "ContainerItemFilter_913020 size");

void Function904f70(ItemList* a_list);                                                                               // callee at 0x904f70; guess: empties the list
void Function913eb0(ItemList* a_list, InventoryChanges* a_changes, const ContainerItemFilter_913020* a_filter);      // callee at 0x913eb0; guess: adds the items that pass

// The menu with the items of the player and of a container.
class ContainerMenu_913020 : public IMenu
{
public:
    void FillItemList();  // compared: 0x913020

    GFxValue  root;      // 30
    ItemList* itemList;  // 48
};
static_assert(offsetof(ContainerMenu_913020, itemList) == 0x48, "ContainerMenu_913020::itemList offset");
