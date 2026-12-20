// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part293b10, Part293b10::unk00: GUESS(low) STANDIN
// CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::ConstructibleObjectMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// operator delete, ConstructibleObjectMenu::unk08, ConstructibleObjectMenu::unk100, ConstructibleObjectMenu::unk118, ConstructibleObjectMenu::unk120, ConstructibleObjectMenu::unk128: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bsscaleform/GMemoryHeap.h"

// A member destroyed out of line; only its first word is declared.
class Part293b10
{
public:
    ~Part293b10();  // callee at 0x293b10

    std::uint64_t unk00;  // 00
};

namespace CraftingSubMenus
{
    class CraftingSubMenu
    {
    public:
        virtual ~CraftingSubMenu();  // callee at 0x91c1f0
    };
}

namespace CraftingSubMenus
{
    class ConstructibleObjectMenu : public CraftingSubMenus::CraftingSubMenu
    {
    public:
        ConstructibleObjectMenu();
        virtual ~ConstructibleObjectMenu() = default;

        static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

        std::uint8_t unk08[0xf8];  // 08
        BSTArray<void*> unk100;  // 100
        std::uint8_t unk118[0x8];  // 118
        Part293b10 unk120;  // 120
        std::uint8_t unk128[0x38];  // 128
    };
    static_assert(sizeof(ConstructibleObjectMenu) == 0x160, "the size the deleting destructor passes on its other path, to the global delete");
}
