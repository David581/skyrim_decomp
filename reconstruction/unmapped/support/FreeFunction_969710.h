// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; the sources of the included headers; sibling sources).
// Code origin: original, written from the pinned image listing; the partial classes follow the merged skyrim/interface/RaceSexMenu_9694c0.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00dc0000_o2.cpp:2545 resembles Clamp (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00dc0000_o2.cpp:2597 resembles Clamp (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxDelegateArgs::operator[], GetHandler and GetArgCount repeat CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/F/FxDelegateArgs.cpp:28 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_2_f2.cpp:461 resembles Clamp (found by the origin check, not opened while drafting)
// RaceSexMenu: EXE_RTTI STANDIN
// Function969710: GUESS(low); registered with the movie by the merged RaceSexMenu_968c50.h, whose movie types cannot stand beside those of IMenu_945050.h
// RaceSexMenu::sexIndex: GUESS(low); as in the merged RaceSexMenu_9694c0.h
// TESActorBaseData::SetActorBaseFlag, ActorProcess::sub_14067E3B0, BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// FxDelegateArgs, TESNPC, TESActorBaseData, PlayerCharacter, currentProcess, GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESNPC::GenerateFlattenedHeadPartArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/actors/TESActorBase_3c2940.h
// MergeHeadPartList: GUESS(low); as in the merged TESNPC_276cc0.h
// PauseResourceCaching_63bf40: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; AppResourceCaching::Pause there
// Function675bc0, SetSex, Clamp, GetCurrentProcess, Function3c5850, Function96ada0, Function96ab10, g_player3230778, kFemaleFlag, kResetFlag, unk*, a_*, sex, menu, headParts: GUESS(low)
// GFxValue, FxDelegateHandler, IMenu: from skyrim/interface/IMenu_945050.h; BSTArray, BSScrapArrayAllocator: from bscore/BSTArray_3c39c0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim/interface/IMenu_945050.h"

class BGSHeadPart;

using ScrapHeadParts = BSTArray<BGSHeadPart*, BSScrapArrayAllocator>;

class TESActorBaseData
{
public:
    // The flag of a female base.
    static constexpr std::uint32_t kFemaleFlag = 1;

    void SetActorBaseFlag(std::uint32_t a_flag, bool a_set, bool a_markChanged);  // callee at 0x1dd2c0

    std::uint64_t unk00;  // 00
};

class TESNPC
{
public:
    void Function3c5850();                                             // callee at 0x3c5850
    void GenerateFlattenedHeadPartArray(ScrapHeadParts& a_headParts);  // callee at 0x3c39c0
    void MergeHeadPartList(const ScrapHeadParts& a_headParts);         // callee at 0x3c5b80

    // Makes the base female or male.
    void SetSex(std::int32_t a_sex) { actorBaseData.SetActorBaseFlag(TESActorBaseData::kFemaleFlag, a_sex == 1, true); }

    std::uint64_t    unk000[6];      // 000
    TESActorBaseData actorBaseData;  // 030
};
static_assert(offsetof(TESNPC, actorBaseData) == 0x30, "TESNPC::actorBaseData offset");

class ActorProcess
{
public:
    void sub_14067E3B0(std::uint32_t a_flag);  // callee at 0x724600
};

class PlayerCharacter
{
public:
    std::int32_t Function675bc0() const;  // callee at 0x675bc0, guess: the sex of the player's base
    TESNPC*      GetActorBase();          // callee at 0x69dcd0

    ActorProcess* GetCurrentProcess() const { return currentProcess; }

    std::uint64_t unk000[31];      // 000
    ActorProcess* currentProcess;  // 0F8
};
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "PlayerCharacter::currentProcess offset");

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

// Keeps a number between two others.
inline std::int32_t Clamp(std::int32_t a_value, std::int32_t a_low, std::int32_t a_high)
{
    return a_value > a_high ? a_high : (a_value < a_low ? a_low : a_value);
}

class RaceSexMenu : public IMenu
{
public:
    // guess: the part of the model that is built again
    static constexpr std::uint32_t kResetFlag = 0x20;

    static void Function969710(const FxDelegateArgs& a_params);  // compared: 0x969710

    std::uint64_t unk030[45];  // 030
    std::int32_t  sexIndex;    // 198
    std::uint32_t unk19C;      // 19C
    std::uint32_t unk1A0;      // 1A0
    bool          unk1A4;      // 1A4
};
static_assert(offsetof(RaceSexMenu, sexIndex) == 0x198, "RaceSexMenu::sexIndex offset");
static_assert(offsetof(RaceSexMenu, unk1A4) == 0x1A4, "RaceSexMenu::unk1A4 offset");
