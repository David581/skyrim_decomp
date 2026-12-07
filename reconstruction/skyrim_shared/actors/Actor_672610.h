// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, ActorProcess, TESObjectREFR, NiPoint3, currentProcess, location: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::sub_1405CF640: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetWaterHeight: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ActorState::Function6e1530, ActorProcess::Function6f6420, Actor::GetLocationOrWaterPoint, Actor::pad00 and the other pads, Actor::state: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class TESObjectREFR
{
public:
    float GetWaterHeight() const;

    std::uint8_t pad00[0x54];
    NiPoint3     location;  // 54
    std::uint8_t pad60[0x60];
};

class ActorState
{
public:
    bool Function6e1530(std::uint16_t flags) const;

    std::uint8_t pad00[0x10];
};

class ActorProcess
{
public:
    NiPoint3* Function6f6420(TESObjectREFR* a_refr);
};

class Actor : public TESObjectREFR
{
public:
    NiPoint3* GetLocationOrWaterPoint();  // compared: 0x672610

    ActorState    state;  // C0
    std::uint8_t  padD0[0x28];
    ActorProcess* currentProcess;  // F8
};
