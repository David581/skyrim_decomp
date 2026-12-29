// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing, in the form of the merged ShowModsNotMounted_95dd00 (reconstruction/unmapped/support/FreeFunction_95da80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MainMenu, MainMenu::OpenCreationClubMenu: EXE_RTTI STANDIN; the type name of the callback names the function. The merged MainMenu classes do not declare it, so this is a view of the scope only
// SystemUtility_959b90, GetProcessUtility_959b90, SoundHandle_959b90, Function95b5e0, Function600430, unk008, unk010, unk018, unk020, unk028, unk030, unk038, unk040, unk048, unk050, unk058, unk060, unk068, unk070, unk078, unk080, unk088, unk090, unk098, unk0A0, unk0A8, unk0B0, unk0B8, unk0C0, unk0C8, unk0D0, unk0D8, unk0E0, unk0E8, unk0F0, unk0F8, unk100, unk108, unk110, unk118, unk11C, unk11D, unk11E, unk11F, id, unk04, unk08: GUESS(low) STANDIN
// g_target3258220, g_button18eee18, g_musicSound20bb370, g_musicFadeOut20bb2d0, g_musicEnabled3258209, g_playCount325822c, g_fadeTime3258228, g_musicFadeIn20bb300: GUESS(low); the music globals as in the merged unmapped/support/FreeFunction_95ea10.h, which brings another string class
// BSSoundHandle::FadeOutAndRelease: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_milliseconds: GUESS(low)
// MarketplaceMenu, MarketplaceMenu::Start, MarketplaceMenu::MarketplaceMode, MarketplaceMenu::kUnk0: from skyrim/interface/MarketplaceMenu_57e940.h, labelled there
// Function95b410: from unmapped/support/FreeFunction_95b410.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/MarketplaceMenu_57e940.h"
#include "unmapped/support/FreeFunction_95b410.h"

// The process-wide system utility; what its members stand for is not known. The merged views of BSWin32SystemUtility type nothing at 11F.
class SystemUtility_959b90
{
public:
    virtual ~SystemUtility_959b90();  // 00

    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint32_t unk118;  // 118
    std::uint8_t  unk11C;  // 11C
    std::uint8_t  unk11D;  // 11D
    std::uint8_t  unk11E;  // 11E
    bool          unk11F;  // 11F
};
static_assert(offsetof(SystemUtility_959b90, unk11F) == 0x11F, "unk11F offset");

SystemUtility_959b90* GetProcessUtility_959b90();  // callee at 0x1598ef0

// A handle to a sound of the audio manager.
struct SoundHandle_959b90
{
    bool FadeOutAndRelease(std::uint16_t a_milliseconds);  // callee at 0xcc9ee0

    std::uint32_t id;     // 00
    bool          unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(SoundHandle_959b90) == 0xC, "SoundHandle_959b90 size");

// The menu that the game starts with; only what is used here is declared.
class MainMenu
{
public:
    // Opens the paid content from the main menu, or tells the player that the service cannot be reached.
    static void OpenCreationClubMenu();  // compared: 0x959b90

    void Function95b5e0();  // callee at 0x95b5e0
};

void Function600430();  // callee at 0x600430

extern MainMenu*          g_target3258220;        // data at 0x3258220
extern const char         g_button18eee18[];      // data at 0x18eee18
extern SoundHandle_959b90 g_musicSound20bb370;    // data at 0x20bb370
extern std::uint32_t      g_musicFadeOut20bb2d0;  // data at 0x20bb2d0
extern bool               g_musicEnabled3258209;  // data at 0x3258209
extern std::uint32_t      g_playCount325822c;     // data at 0x325822c
extern std::uint16_t      g_fadeTime3258228;      // data at 0x3258228
extern std::uint32_t      g_musicFadeIn20bb300;   // data at 0x20bb300
