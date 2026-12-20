// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, FaderMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// operator delete, IMenu::unk08: GUESS(low); offsets from the image, purposes unknown
// FaderMenu::unk30, FaderMenu::unk38: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header declares a member of this name; the type here follows the image
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "bsscaleform/GMemoryHeap.h"

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80

    std::uint8_t unk08[0x28];  // 08
};

class FaderMenu : public IMenu
{
public:
    virtual ~FaderMenu();

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    BSTSmartPointer<CountedObject> unk30;  // 30
    std::uint8_t unk38[0x8];  // 38
};
static_assert(sizeof(FaderMenu) == 0x40, "the size the deleting destructor passes on its other path, to the global delete");
