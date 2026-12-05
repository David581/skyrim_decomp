// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingMenu, IMenu, CraftingSubMenus, CraftingSubMenus::CraftingSubMenu: EXE_RTTI
// GFxMovieView, IMenu::uiMovie, IMenu::AdvanceMovie, CraftingMenu::subMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CraftingSubMenus::CraftingSubMenu::Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01, Slot02, Slot03, Slot04, Slot06, Slot07, Slot08, SubSlot01, SubSlot02, unk08, unk18, unk20, unk28, elapsed, nowTicks: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView;

namespace CraftingSubMenus
{
    class CraftingSubMenu
    {
    public:
        virtual ~CraftingSubMenu();
        virtual void SubSlot01();
        virtual void SubSlot02();
        // slot 0x3, called once per menu advance
        virtual void Func3();
    };
}

class IMenu
{
public:
    virtual ~IMenu();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void AdvanceMovie(float elapsed, std::uint32_t nowTicks);
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();

    std::uint64_t unk08;
    // 0x10
    GFxMovieView* uiMovie;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};
static_assert(sizeof(IMenu) == 0x30, "menu base is six words");

class CraftingMenu : public IMenu
{
public:
    void AdvanceMovie(float elapsed, std::uint32_t nowTicks) override;  // compared: 0x9167d0

    // 0x30
    CraftingSubMenus::CraftingSubMenu* subMenu;
};
static_assert(offsetof(CraftingMenu, subMenu) == 0x30, "sub-menu pointer follows the menu base");
