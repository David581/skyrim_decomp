// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: original, written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431 resembles Smaller (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:16 resembles Smaller (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexMenu: EXE_RTTI STANDIN
// Function9694c0: GUESS(low); registered with the movie by the merged RaceSexMenu_968c50.h, whose movie types cannot stand beside those of IMenu_945050.h
// RaceSexMenu::sliderData, raceIndex, sexIndex, RaceComponent, RaceComponent::race: GUESS(low); as in the merged RaceSexMenu_96d6d0.h
// FxDelegateArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESNPC, TESRace, TESFullName, TESFullName::GetFullName, PlayerCharacter, charGenRace, SwitchRace, GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESNPC::GenerateFlattenedHeadPartArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/actors/TESActorBase_3c2940.h
// MergeHeadPartList: GUESS(low); as in the merged TESNPC_276cc0.h
// PauseResourceCaching_63bf40: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; AppResourceCaching::Pause there
// Function3c5850, Function96ada0, Function96ab10, g_player3230778, g_methodName197f018, Smaller, unk*, Slot*, a_*, picked, index, menu, headParts, answer: GUESS(low)
// GFxValue, GArray, FxResponseArgsList, FxDelegate, FxDelegateHandler, IMenu: from skyrim/interface/IMenu_945050.h; BSTArray, BSScrapArrayAllocator, BSTArrayHeapAllocator: from bscore/BSTArray_3c39c0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim/interface/IMenu_945050.h"

class BGSHeadPart;

using ScrapHeadParts = BSTArray<BGSHeadPart*, BSScrapArrayAllocator>;

class TESFullName
{
public:
    virtual ~TESFullName();                    // 00
    virtual void        Slot01();              // 01
    virtual void        Slot02();              // 02
    virtual void        Slot03();              // 03
    virtual void        Slot04();              // 04
    virtual const char* GetFullName() const;  // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// A form up to its first component.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESRace :
    public TESForm,     // 00
    public TESFullName  // 20
{
};

class TESNPC : public TESForm
{
public:
    void Function3c5850();                                                // callee at 0x3c5850
    void GenerateFlattenedHeadPartArray(ScrapHeadParts& a_headParts);     // callee at 0x3c39c0
    void MergeHeadPartList(const ScrapHeadParts& a_headParts);            // callee at 0x3c5b80

    std::uint64_t unk020[39];  // 020
    TESRace*      race;        // 158
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");

class PlayerCharacter
{
public:
    TESNPC* GetActorBase();                            // callee at 0x69dcd0
    void    SwitchRace(TESRace* a_race, bool a_player);  // callee at 0x6ad970

    std::uint64_t unk000[361];  // 000
    TESRace*      charGenRace;  // B48
};
static_assert(offsetof(PlayerCharacter, charGenRace) == 0xB48, "PlayerCharacter::charGenRace offset");

extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

// The call of one script callback.
class FxDelegateArgs
{
public:
    // One argument of the call.
    const GFxValue& operator[](std::uint32_t a_pos) const { return _args[a_pos]; }

    // The object the callback belongs to.
    FxDelegateHandler* GetHandler() const { return _handler; }

    std::uint32_t GetArgCount() const { return _numArgs; }

    GFxValue           _responseID;  // 00
    FxDelegateHandler* _handler;     // 18
    GFxMovieView*      _movieView;   // 20
    const GFxValue*    _args;        // 28
    std::uint32_t      _numArgs;     // 30
};
static_assert(offsetof(FxDelegateArgs, _numArgs) == 0x30, "FxDelegateArgs::_numArgs offset");

void PauseResourceCaching_63bf40();  // callee at 0x63bf40
void Function96ada0();               // callee at 0x96ada0
void Function96ab10();               // callee at 0x96ab10

extern const char g_methodName197f018[];  // rva: 0x197f018

// The smaller of two numbers.
inline std::uint32_t Smaller(std::uint32_t a_left, std::uint32_t a_right)
{
    return a_left <= a_right ? a_left : a_right;
}

class RaceSexMenu : public IMenu
{
public:
    // A race that can be chosen.
    struct RaceComponent
    {
        TESRace*      race;      // 00
        std::uint64_t unk08[4];  // 08
    };
    static_assert(sizeof(RaceComponent) == 0x28, "RaceSexMenu::RaceComponent size");

    static void Function9694c0(const FxDelegateArgs& a_params);  // compared: 0x9694c0

    std::uint64_t           unk030[34];     // 030
    BSTArray<RaceComponent> sliderData[2];  // 140
    std::uint64_t           unk170[3];      // 170
    std::uint32_t           raceIndex;      // 188
    std::uint32_t           unk18C[3];      // 18C
    std::uint32_t           sexIndex;       // 198
    std::uint32_t           unk19C;         // 19C
    bool                    unk1A0;         // 1A0
    bool                    unk1A1;         // 1A1
    bool                    unk1A2;         // 1A2
    bool                    unk1A3;         // 1A3
};
static_assert(offsetof(RaceSexMenu, sliderData) == 0x140, "RaceSexMenu::sliderData offset");
static_assert(offsetof(RaceSexMenu, raceIndex) == 0x188, "RaceSexMenu::raceIndex offset");
static_assert(offsetof(RaceSexMenu, sexIndex) == 0x198, "RaceSexMenu::sexIndex offset");
static_assert(offsetof(RaceSexMenu, unk1A3) == 0x1A3, "RaceSexMenu::unk1A3 offset");
