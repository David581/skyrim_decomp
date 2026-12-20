// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::GetCurrentPackageCoordinate: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess, ActorProcess::GetPackageCoordinateHelper, g_defaultPackageCoordinate, Actor::gap00, Actor::currentProcess, Actor::gapFC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class Actor;

class ActorProcess
{
public:
    // external: fills the coordinate for the package currently run by the actor.
    void GetPackageCoordinateHelper(NiPoint3* a_out, Actor* a_actor);  // external
};

// external: default coordinate used when the actor has no process.
extern const NiPoint3 g_defaultPackageCoordinate;  // external

class Actor
{
public:
    NiPoint3* GetCurrentPackageCoordinate(NiPoint3* a_out);  // compared: 0x67f390

    std::uint8_t gap00[0xF8];       // 00
    ActorProcess* currentProcess;   // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
