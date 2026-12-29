// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_e_o2.cpp:147
// TESObjectREFR, TESObjectREFR::GetOwner, ProcessLists, ProcessLists::RequestHighestDetectionLevelAgainstActor, BGSEntryPoint, BGSEntryPoint::HandleEntryPoint, BGSEntryPoint::kLockpickingCrimeChance, PlayerCharacter, PlayerCharacter::SetEscaping, PlayerCharacter::TrespassAlarm, PrisonData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter::prison, PrisonData::count: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// PlayerCharacter::unk000, PrisonData::unk00, g_lockReference3257ff0, g_player3230778, g_processLists219e570: GUESS(low)
// LockpickingMenu, NiControllerSequence, BSSoundHandle, BSRandom: from the shared header LockpickingMenu.h, labelled there
// BSFixedString, UIMessage, UI_MESSAGE_TYPE, UI_MESSAGE_RESULTS, InterfaceStrings, UIMessageQueue, UI, ControlMap, MenuEventHandler, MenuControls, IMenu: from the shared header UIMessage.h, labelled there
// GFxValue, FxResponseArgs, FxDelegate, UIUtils: from the shared header FxResponseArgs.h, labelled there
#pragma once

#include "LockpickingMenu.h"

class TESForm;

class TESObjectREFR
{
public:
    TESForm* GetOwner() const;  // callee at 0x300440, declared only
};

struct PrisonData
{
    std::uint8_t  unk00[0xA0];  // 00
    std::uint16_t count;        // A0
};

class PlayerCharacter
{
public:
    void SetEscaping(bool a_escaping, bool a_escaped);                                         // callee at 0x75a890, declared only
    void TrespassAlarm(TESObjectREFR* a_reference, TESForm* a_ownership, std::int32_t a_crime);  // callee at 0x683c70, declared only

    std::uint8_t unk000[0x728];  // 000
    PrisonData*  prison;         // 728
};
static_assert(offsetof(PlayerCharacter, prison) == 0x728, "PlayerCharacter::prison offset");

class ProcessLists
{
public:
    std::int32_t RequestHighestDetectionLevelAgainstActor(PlayerCharacter* a_actor, std::uint32_t& a_lineOfSightCount);  // callee at 0x786350, declared only
};

namespace BGSEntryPoint
{
    enum EntryPoint : std::uint32_t
    {
        kLockpickingCrimeChance = 0x56
    };

    void HandleEntryPoint(EntryPoint a_entryPoint, PlayerCharacter* a_owner, TESObjectREFR* a_lock, float* a_chance);  // callee at 0x38cff0, declared only
}

extern TESObjectREFR*   g_lockReference3257ff0;
extern PlayerCharacter* g_player3230778;
extern ProcessLists*    g_processLists219e570;
