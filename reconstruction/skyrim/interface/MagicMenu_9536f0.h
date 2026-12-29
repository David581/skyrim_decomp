// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicMenu: EXE_RTTI
// MagicMenu::Function9536f0, MagicMenu::Function953660, MagicMenu::unk00, ItemList, ItemList::unk00, ItemListEntry, ItemListEntry::unk00, ItemListEntry::form, GetSelectedItem, SelectedForm, TESForm::unk00, kFormTypeSpell, kFormTypeShout, g_player3230778, g_okText20abc78, g_unlockShoutText20af008, g_shoutingText20af020, g_cannotShoutText20bb238, MessageBoxMenu, MessageBoxMenu::Show, PlayerCharacter::GetDragonSouls: GUESS(low)
// MagicMenu::itemList, ItemList::root: GUESS(low); CommonLib has members of these names at other offsets
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem, MagicSystem::GetCannotCastString, ShowNotification: CRASHLOGGER_PDB(59818@2026.10.24)
// kText1b58f80: GUESS(low); the text at the address in its name
#pragma once

#include <cstddef>
#include <cstdint>

extern const char kText1b58f80[];  // the name of the cancel sound

class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

constexpr std::uint8_t kFormTypeSpell = 0x16;
constexpr std::uint8_t kFormTypeShout = 0x77;

struct ItemListEntry
{
    std::uint8_t unk00[0x18];  // 00
    TESForm*     form;         // 18
};

struct ItemList
{
    std::uint8_t unk00[0x30];  // 00
    void*        root;         // 30
};

ItemListEntry* GetSelectedItem(void* a_root);  // callee at 0x956c10, declared only

inline TESForm* SelectedForm(const ItemList* a_list)
{
    void* const                root = a_list->root;
    const ItemListEntry* const entry = GetSelectedItem(root);
    return entry ? entry->form : nullptr;
}

class PlayerCharacter
{
public:
    std::int32_t GetDragonSouls() const;  // callee at 0x6d9250, declared only
};

namespace MagicSystem
{
    const char* GetCannotCastString(std::uint32_t a_reason);  // callee at 0x1537e0, declared only
}

namespace MessageBoxMenu
{
    void Show(const char* a_text, void* a_callback, std::uint32_t a_arg3, std::uint32_t a_type, std::uint32_t a_arg5, const char* a_button, void* a_end);  // callee at 0x9625f0, declared only
}

void ShowNotification(const char* a_text, const char* a_sound, bool a_queueOnce);  // callee at 0x991a30, declared only

extern PlayerCharacter* g_player3230778;
extern const char*      g_okText20abc78;
extern const char*      g_unlockShoutText20af008;
extern const char*      g_shoutingText20af020;
extern const char*      g_cannotShoutText20bb238;

class MagicMenu
{
public:
    void Function9536f0();  // compared: 0x9536f0
    void Function953660();

    std::uint8_t unk00[0x18];  // 00
    ItemList*    itemList;     // 18
};

// Says why the selected spell or shout cannot be used now.
inline void MagicMenu::Function953660()
{
    const TESForm* const form = SelectedForm(itemList);
    if (form->formType == kFormTypeSpell) {
        std::uint32_t reason;
        // the slot at 0x880 of the player answers whether the spell can be cast
        using CheckCast = bool (*)(PlayerCharacter*, const TESForm*, bool, std::uint32_t*);
        (*reinterpret_cast<CheckCast* const*>(g_player3230778))[0x110](g_player3230778, form, false, &reason);
        ShowNotification(MagicSystem::GetCannotCastString(reason), kText1b58f80, true);
    } else if (form->formType == kFormTypeShout) {
        ShowNotification(g_cannotShoutText20bb238, kText1b58f80, true);
    }
}
