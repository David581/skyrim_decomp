// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::Func167_1405D3B50: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, ActorProcess: EXE_RTTI
// ActorProcess::Function722110, ProcessController, ProcessController::Function1064570, ActorRegistry, ActorRegistry::Function54a560, actorRegistry, Actor::currentProcess, Actor::pad00: GUESS(low)
#pragma once

#include <cstdint>

class Actor;

class ProcessController
{
public:
    void Function1064570(std::uint32_t a_flag);
};

class ActorProcess
{
public:
    ProcessController* Function722110();
};

class ActorRegistry
{
public:
    void Function54a560(Actor* a_actor);
};

extern ActorRegistry* actorRegistry;

class Actor
{
public:
    bool Func167_1405D3B50();  // compared: 0x676e30

    std::uint8_t  pad00[0xf8];
    ActorProcess* currentProcess;  // F8
};
