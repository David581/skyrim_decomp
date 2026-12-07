// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::SetRace: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESRace, TESObjectCELL, AIProcess, VM: EXE_RTTI
// Actor::race, Actor::currentProcess, TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6ad970, AIProcess::Function723600, CellWatcher28e0, CellWatcher28e0::Function1a2200, ActorRefresher28e0, ActorRefresher28e0::Function194c90, g_actor31df300, g_watcher28e0, g_refresher28e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class VM;
class TESRace;
class TESObjectCELL;

class AIProcess
{
public:
    void Function723600(std::uint32_t a_arg);
};

class CellWatcher28e0
{
public:
    bool Function1a2200(TESObjectCELL* a_cell, std::uint32_t a_arg);
};

class Actor;

class ActorRefresher28e0
{
public:
    void Function194c90(Actor* a_actor, std::uint32_t a_arg0, std::uint32_t a_arg1);
};

class Actor
{
public:
    void Function6ad970(TESRace* a_race, bool a_flag);

    std::uint8_t   pad00[0x60];
    TESObjectCELL* parentCell;  // 0x60
    std::uint8_t   pad68[0x90];
    AIProcess*     currentProcess;  // 0xf8
    std::uint8_t   pad100[0xF8];
    TESRace*       race;  // 0x1f8
};
static_assert(offsetof(Actor, parentCell) == 0x60, "cell offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "process offset");
static_assert(offsetof(Actor, race) == 0x1F8, "race offset");

extern Actor*              g_actor31df300;
extern CellWatcher28e0*    g_watcher28e0;
extern ActorRefresher28e0* g_refresher28e0;

namespace papyrus
{
    class Actor
    {
    public:
        static void SetRace(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, TESRace* a_race);
    };
}
