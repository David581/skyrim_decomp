// Source exposure: mixed (the pinned image listing; community declarations and helper bodies; CrashLogger PDB names; the image's run-time type information; the sources of the included headers, sibling sources and names of the 2013 symbol map among them).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicMenu, ItemList, ItemList::Item, ItemList::GetSelectedItem, obj, BGSEquipSlot, ActorEquipManager, a_slot, a_actor, a_owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateMessage, a_message, a_callback, a_arg3, a_arg4, a_arg5, a_buttonText, a_secondaryButtonText, IMessageBoxCallback, s: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShowNotification, ItemList::Update_Impl: CRASHLOGGER_PDB(59818@2026.10.24); as MagicItemList::Update_Impl there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// MagicMenu::Function953800: GUESS(low)
// MagicMenu::Function954550, ItemList::Item::Function956d10, ActorEquipManager::Function6dd410, ActorEquipManager::Function6dd510, ItemList::Item::IsEnabled, form, kUiContext, kBlockedBit: GUESS(low)
// ItemList::view, ItemList::root, ItemList::items, MagicMenu::itemCard, ItemCard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ItemList::needsUpdate: GUESS(low); as in MagicItemList_956ef0.h
// ItemArray, ItemArray::Iterator, ItemArray::Compare, ItemArray::Begin, ItemArray::End, ItemArray::Sort, ItemArray::Partition, ItemArray::SortRange, ItemArray::data, ItemArray::capacity, ItemArray::size: GUESS(low) STANDIN; a partial view of BSTArray
// ItemList::Clear, ItemList::AddItem, ItemList::Refresh, ItemList::NotifyMovie, MagicMenu::Function9542f0, current, pivot, it, a_items, a_index, a_other, a_compare, a_first, a_last: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:112 resembles ItemArray::Iterator::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:108 resembles ItemArray::Iterator::operator++ (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// MagicMenu::itemList, a_form, a_text, a_sound, a_queueOnce, g_equipManager31a42f8, g_enabledMember1842800: GUESS(low)
// g_shoutBlockedText20af000, g_shoutRecoveringText20af018, g_okText20abc70, unk*: GUESS(low)
// TESForm, FormType: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_69bc90.h"
#include "../../bsscaleform/GFxValue_5b8e50.h"
#include "../../skyrim_shared/actors/PlayerCharacter_761490.h"
#include "bscore/AutoMemContext.h"
#include "IMenu_5b8e50.h"

class BGSEquipSlot;
class IMessageBoxCallback;
class ItemCard;

class ActorEquipManager
{
public:
    void Function6dd410(PlayerCharacter* a_actor, TESForm* a_form, const BGSEquipSlot* a_slot);  // callee at 0x6dd410; guess: equips a spell or takes it off
    void Function6dd510(PlayerCharacter* a_actor, TESForm* a_form);                              // callee at 0x6dd510; guess: the same for a shout
};

extern const char g_enabledMember1842800[];  // rva: 0x1842800

// Partial view: a list of forms shown by the movie.
class ItemList
{
public:
    struct Item
    {
        // Whether the movie shows the entry as usable; an entry that says nothing about it is.
        bool IsEnabled() const
        {
            GFxValue enabled;
            obj.GetMember(g_enabledMember1842800, &enabled);
            return enabled.IsBool() ? enabled.GetBool() : true;
        }

        std::uint32_t Function956d10();  // callee at 0x956d10; guess: the state bits of the entry

        std::uint64_t unk00[3];  // 00
        TESForm*      form;      // 18
        GFxValue      obj;       // 20
    };

    // The entries, in the order in which the movie shows them. Partial view of an array of pointers.
    class ItemArray
    {
    public:
        class Iterator
        {
        public:
            Iterator() : current(nullptr) {}
            Iterator(Item** a_items, std::uint32_t a_index) : current(a_items + a_index) {}

            Item*     operator*() const { return *current; }
            Iterator& operator++()
            {
                ++current;
                return *this;
            }
            bool operator!=(const Iterator& a_other) const { return current != a_other.current; }

        private:
            Item** current;  // 00
        };

        // Compares two entries by their names, then by their forms.
        struct Compare
        {
        };

        Iterator Begin() { return size == 0 ? Iterator() : Iterator(data, 0); }
        Iterator End() { return size == 0 ? Iterator() : Iterator(data, size); }

        // Sorts all entries.
        void Sort(const Compare& a_compare)
        {
            if (size > 1) {
                SortRange(a_compare, 0, size - 1);
            }
        }

        std::uint32_t Partition(const Compare& a_compare, std::uint32_t a_first, std::uint32_t a_last);  // callee at 0x954a20, compared as Function954a20

        // Sorts the entries from a_first to a_last. The image also has this function on its own at 0x954b80, compared as Owner954b80::Function954b80.
        void SortRange(const Compare& a_compare, std::uint32_t a_first, std::uint32_t a_last)
        {
            if (a_first < a_last) {
                const std::uint32_t pivot = Partition(a_compare, a_first, a_last);
                if (pivot > 0) {
                    SortRange(a_compare, a_first, pivot - 1);
                }
                if (pivot < size - 1) {
                    SortRange(a_compare, pivot + 1, a_last);
                }
            }
        }

        Item**        data;      // 00
        std::uint32_t capacity;  // 08
        std::uint32_t unk0C;     // 0C
        std::uint32_t size;      // 10
    };

    Item*         GetSelectedItem();                    // callee at 0x956c10

    void          Update_Impl(PlayerCharacter* a_owner);  // callee at 0x956ef0

    void  Clear();                                                     // callee at 0x956980, compared as Function956980
    Item* AddItem(TESForm* a_form, const ObjectRefHandle& a_owner);  // callee at 0x9567f0

    // Sorts the entries and hands them to the movie.
    void Refresh()
    {
        root.ClearElements();
        items.Sort(ItemArray::Compare());
        for (ItemArray::Iterator it = items.Begin(); it != items.End(); ++it) {
            root.PushBack((*it)->obj);
        }
        needsUpdate = false;
    }

    // Tells the movie that the entries changed. Defined where it is used, in MagicMenu_9542f0.h.
    void NotifyMovie();

    GFxMovieView* view;         // 00
    std::uint64_t unk08[3];     // 08
    GFxValue      root;         // 20
    ItemArray     items;        // 38
    bool          needsUpdate;  // 50
};
static_assert(offsetof(ItemList, items) == 0x38, "ItemList::items offset");
static_assert(offsetof(ItemList, needsUpdate) == 0x50, "ItemList::needsUpdate offset");
static_assert(offsetof(ItemList::Item, form) == 0x18, "ItemList::Item::form offset");
static_assert(offsetof(ItemList::Item, obj) == 0x20, "ItemList::Item::obj offset");

void ShowNotification(const char* a_text, const char* a_sound, bool a_queueOnce);  // callee at 0x991a30

void CreateMessage(const char* a_message, IMessageBoxCallback* a_callback, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_arg5, const char* a_buttonText, const char* a_secondaryButtonText);  // callee at 0x9625f0

// Partial view: the magic menu up to its list.
class MagicMenu : public IMenu
{
public:
    void Function954550(const BGSEquipSlot* a_slot);  // compared: 0x954550
    // Spends a dragon soul on the first known word of the selected shout that is still locked.
    void Function953800();  // compared: 0x953800

    // Fills the list again with the spells, shouts and lasting effects of the player.
    void Function9542f0();  // compared: 0x9542f0

    ItemList* itemList;  // 30
    ItemCard* itemCard;  // 38
};
static_assert(offsetof(MagicMenu, itemList) == 0x30, "MagicMenu::itemList offset");

constexpr std::uint32_t kUiContext = 0x46;  // the allocation context this menu code runs in

constexpr std::uint32_t kBlockedBit = 8;

extern ActorEquipManager* g_equipManager31a42f8;      // data at 0x31a42f8
extern Setting            g_shoutBlockedText20af000;  // data at 0x20af000
extern Setting            g_shoutRecoveringText20af018;  // data at 0x20af018
extern Setting            g_okText20abc70;            // data at 0x20abc70
