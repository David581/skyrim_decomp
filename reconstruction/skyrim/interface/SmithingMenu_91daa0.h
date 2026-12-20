// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owned228110, Owned228110::unk00, Owned228110HolderReset, Owned228110HolderReset::ptr, Part91be00, Part91be00::unk00, Part91b920, Part91b920::unk00: GUESS(low) STANDIN
// FxDelegateHandler, BSTEventSink, CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::SmithingMenu, TESFurnitureEvent: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// operator delete, SmithingMenu::unk108, SmithingMenu::unk120, SmithingMenu::unk128, SmithingMenu::unk148, FxDelegateHandler::unk08: GUESS(low); offsets from the image, purposes unknown
// SmithingMenu::unk100, SmithingMenu::unk150, SmithingMenu::unk160: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header declares a member of this name; the type here follows the image
// SmithingMenu::unk18: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/HandleReference.h"
#include "bsscaleform/GMemoryHeap.h"

struct TESFurnitureEvent;

template <class>
class BSTEventSink;

// An object its holder deletes; only the size is known.
class Owned228110
{
public:
    ~Owned228110();  // callee at 0x228110

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Owned228110) == 0x18, "the size the holder frees");

// Deletes its object on destruction and clears the pointer.
class Owned228110HolderReset
{
public:
    ~Owned228110HolderReset()
    {
        if (ptr) {
            delete ptr;
        }
        ptr = nullptr;
    }

    Owned228110* ptr;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part91be00
{
public:
    ~Part91be00();  // callee at 0x91be00

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part91b920
{
public:
    ~Part91b920();  // callee at 0x91b920

    std::uint64_t unk00;  // 00
};

class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler() = default;

    std::uint8_t unk08[0x8];  // 08
};

template <>
class BSTEventSink<TESFurnitureEvent>
{
public:
    virtual ~BSTEventSink() = default;
};

namespace CraftingSubMenus
{
    class CraftingSubMenu : public FxDelegateHandler, public BSTEventSink<TESFurnitureEvent>
    {
    public:
        virtual ~CraftingSubMenu();  // callee at 0x91c1f0
    };
}

namespace CraftingSubMenus
{
    class SmithingMenu : public CraftingSubMenus::CraftingSubMenu
    {
    public:
        virtual ~SmithingMenu();

        static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

        std::uint8_t unk18[0xe8];  // 18
        Part91b920 unk100;  // 100
        std::uint8_t unk108[0x18];  // 108
        Part91be00 unk120;  // 120
        std::uint8_t unk128[0x20];  // 128
        HandleReference unk148;  // 148
        std::uint8_t unk150[0x10];  // 150
        Owned228110HolderReset unk160;  // 160
    };
    static_assert(sizeof(SmithingMenu) == 0x168, "the size the deleting destructor passes on its other path, to the global delete");
}
