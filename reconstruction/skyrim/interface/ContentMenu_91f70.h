// Source exposure: mixed (the pinned image listing and the executable's run-time type information; through bscore/BSStringT_10d660.h, bscore/BSTArray_3c39c0.h, bsscaleform/GFxValue.h, unmapped/support/Array1790e30.h and skyrim/interface/IMenu_116ed80.h, community declarations, CrashLogger PDB names, sibling names and symbol-file names and the public Fallout 4 and New Vegas siblings, as labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ContentMenu: EXE_RTTI
// ContentMenu::Function572ee0, ContentMenu::callback08, ContentMenu::movie48, ContentMenu::unk50, ContentMenu::unk68, ContentMenu::unk80, ContentMenu::unk98, ContentMenu::unkB0, ContentMenu::text, ContentMenu::images: GUESS(low)
// ContentMenu::unkF8, ContentMenu::unkF9, ContentMenu::unkFA, ContentMenu::unkFB, ContentMenu::unkFC, ContentMenu::unkFD, ContentMenu::unkFE, ContentMenu::unkFF, ContentMenu::unk100, ContentMenu::unk110, ContentMenu::unk120: GUESS(low)
// ContentMenu::unk128, ContentMenu::unk138, ContentMenu::unk148, ContentMenu::unk158, ContentMenu::flags, ContentMenu::unk160, ContentMenu::messageBox1B8: GUESS(low)
// BSPlatform::ContentObject1B0: GUESS(low); named as in the merged bscore/BSUserContent_584ba0.h; named only
// MessageBoxData: EXE_RTTI; named only
// Array1790e30, BSStringT, BSTArray, DynamicMemoryManagementPol, GFxMovieView, GFxValue, GPtr: from unmapped/support/Array1790e30.h, bscore/BSStringT_10d660.h, bscore/BSTArray_3c39c0.h, skyrim/interface/IMenu_116ed80.h and bsscaleform/GFxValue.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "../../bscore/BSStringT_10d660.h"
#include "../../bscore/BSTArray_3c39c0.h"
#include "../../bsscaleform/GFxValue.h"
#include "../../unmapped/support/Array1790e30.h"
#include "IMenu_116ed80.h"

class MessageBoxData;

namespace BSPlatform
{
    class ContentObject1B0;
}

// The menu that shows downloadable content. The type information gives it no bases.
class ContentMenu
{
public:
    ContentMenu();           // callee at 0x56fac0
    virtual ~ContentMenu();  // body at 0x56fc10

    void Function572ee0();  // compared: 0x572ee0

    std::function<void(std::uint32_t)>                       callback08;     // 008
    GPtr<GFxMovieView>                                       movie48;        // 048
    GFxValue                                                 unk50;          // 050
    GFxValue                                                 unk68;          // 068
    GFxValue                                                 unk80;          // 080
    GFxValue                                                 unk98;          // 098
    Array1790e30                                             unkB0;          // 0B0
    BSTArray<char>                                           text;           // 0C8
    BSTArray<std::shared_ptr<BSPlatform::ContentObject1B0>>  images;         // 0E0; 0x570fa0 adds the pictures of a piece of user content
    bool                                                     unkF8;          // 0F8
    bool                                                     unkF9;          // 0F9
    bool                                                     unkFA;          // 0FA
    bool                                                     unkFB;          // 0FB
    bool                                                     unkFC;          // 0FC
    bool                                                     unkFD;          // 0FD
    bool                                                     unkFE;          // 0FE
    bool                                                     unkFF;          // 0FF
    BSStringT<char, -1, DynamicMemoryManagementPol>          unk100;         // 100
    BSStringT<char, -1, DynamicMemoryManagementPol>          unk110;         // 110
    std::uint32_t                                            unk120;         // 120
    BSStringT<char, -1, DynamicMemoryManagementPol>          unk128;         // 128
    BSStringT<char, -1, DynamicMemoryManagementPol>          unk138;         // 138
    BSStringT<char, -1, DynamicMemoryManagementPol>          unk148;         // 148
    std::uint32_t                                            unk158;         // 158
    std::uint32_t                                            flags;          // 15C
    std::uint8_t                                             unk160[0x58];   // 160
    MessageBoxData*                                          messageBox1B8;  // 1B8
};
static_assert(offsetof(ContentMenu, movie48) == 0x48, "ContentMenu::movie48 offset");
static_assert(offsetof(ContentMenu, unk100) == 0x100, "ContentMenu::unk100 offset");
static_assert(offsetof(ContentMenu, unk158) == 0x158, "ContentMenu::unk158 offset");
static_assert(offsetof(ContentMenu, messageBox1B8) == 0x1B8, "ContentMenu::messageBox1B8 offset");
