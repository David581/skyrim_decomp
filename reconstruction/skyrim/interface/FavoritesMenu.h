// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoritesMenu: EXE_RTTI
// FavoritesMenu::FavoritesMenu, FavoritesMenu::ProcessMessage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FavoritesMenu::root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FavoritesMenu::entries: GUESS(low)
// FavoritesMenu::Function92d920, FavoritesMenu::Function92dc10, FavoritesMenu::Function92df60, FavoritesMenu::unk70, FavoritesMenu::unk71, FavoritesMenu::isVampireLord, FavoritesMenu::unk74: GUESS(low)
// FavoritesMenu::pcControlsReady: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: GUESS(low)
#pragma once

#include "UIMessage.h"
#include "FxResponseArgs.h"

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0, declared only
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30, declared only

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970, declared only
    ~BSTArrayBase();  // callee at 0xce0ca0, declared only

    std::uint32_t size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray();  // declared only
};

class FavoritesMenu : public IMenu, public MenuEventHandler
{
public:
    FavoritesMenu();                                                   // compared: 0x92c660
    UI_MESSAGE_RESULTS ProcessMessage(UIMessage* a_message) override;  // compared: 0x92c8f0
    bool               CanProcess(void* a_event) override;

    bool Function92d920();                    // callee at 0x92d920, declared only
    void Function92dc10();                    // callee at 0x92dc10, declared only
    void Function92df60(const void* a_slot);  // callee at 0x92df60, declared only

    GFxValue        root;             // 40
    BSTArray<void*> entries;          // 58
    bool            unk70;            // 70
    bool            unk71;            // 71
    bool            pcControlsReady;  // 72
    bool            isVampireLord;    // 73
    std::uint32_t   unk74;            // 74
};
static_assert(offsetof(FavoritesMenu, entries) == 0x58, "FavoritesMenu::entries offset");
static_assert(sizeof(FavoritesMenu) == 0x78, "FavoritesMenu size");
