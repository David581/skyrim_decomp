// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE names; CommonLibSSE-NG names; CrashLogger PDB names).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_c_o2.cpp:52
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::GetDesiredProcessLevel, Actor::OutsideSkyCellRange, ModelLoader::IsReferenceQueued: CRASHLOGGER_PDB(59818@2026.10.24)
// IsCellLoaded: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, TESObjectREFR, TESObjectCELL, TES, PlayerCharacter, BGSSaveLoadGame, NiAVObject, Get3D2, parentCell, currentProcess, cellFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLevel, kNone, kHigh, kMiddleHigh, kMiddleLow, kLow, Function6abb90, Function2bb5d0, IsAttached, IsLoadingGame, unkBE8, unkBEC, unk000 to unk344, g_player, g_saveLoadGame, g_modelLoader, g_tes: GUESS(low)
// IsSleepingOrResting: GUESS(low); the Fallout 4 decompilation spells it IsSleepingorResting
// processLevel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of AIProcess there
// globalFlags: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ActorProcess: STANDIN GUESS(low); partial view, only what this function reads
// ModelLoader: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, only what this function reads
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;
class TESObjectREFR;

// How much of an actor's life is simulated.
enum class ProcessLevel : std::int32_t
{
    kNone = -1,
    kHigh = 0,
    kMiddleHigh = 1,
    kMiddleLow = 2,
    kLow = 3
};

class ActorProcess
{
public:
    std::uint8_t unk000[0x137];  // 000
    std::uint8_t processLevel;   // 137
};
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");

class TESObjectCELL
{
public:
    bool Function2bb5d0();  // compared callee: 0x2bb5d0; guess: no actor in the cell needs more than the low levels
    bool IsAttached() const { return ((cellFlags >> 13) & 1) != 0; }

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t cellFlags;   // 10
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x10, "TESObjectCELL::cellFlags offset");

class TES
{
public:
    bool IsCellLoaded(TESObjectCELL* a_cell, bool a_buffered) const;  // compared callee: 0x1a2200
};
extern TES* g_tes;  // 0x32303b8

class ModelLoader
{
public:
    bool IsReferenceQueued(const TESObjectREFR* a_reference) const;  // compared callee: 0x196600
};
extern ModelLoader* g_modelLoader;  // 0x219e5e8

class BGSSaveLoadGame
{
public:
    bool IsLoadingGame() const { return ((globalFlags >> 1) & 1) != 0; }

    std::uint8_t unk000[0x340];  // 000
    std::uint32_t globalFlags;   // 340
};
static_assert(offsetof(BGSSaveLoadGame, globalFlags) == 0x340, "BGSSaveLoadGame::globalFlags offset");
extern BGSSaveLoadGame* g_saveLoadGame;  // 0x3223e18

class PlayerCharacter
{
public:
    bool IsSleepingOrResting() const;  // compared callee: 0x741350

    std::uint8_t unk000[0xBE8];  // 000
    std::uint32_t unkBE8;  // BE8; bits
    std::uint32_t unkBEC;  // BEC; bits
};
static_assert(offsetof(PlayerCharacter, unkBEC) == 0xBEC, "PlayerCharacter::unkBEC offset");
extern PlayerCharacter* g_player;  // 0x3230778

class TESObjectREFR
{
public:
    NiAVObject* Get3D2() const;  // compared callee: 0x2ebce0

    std::uint8_t unk00[0x60];   // 00
    TESObjectCELL* parentCell;  // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class Actor : public TESObjectREFR
{
public:
    bool OutsideSkyCellRange() const;                             // compared callee: 0x675c30
    bool Function6abb90(const PlayerCharacter* a_player) const;   // compared callee: 0x6abb90
    ProcessLevel GetDesiredProcessLevel() const;                  // compared: 0x688e40

    std::uint8_t unk68[0x90];      // 68
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
