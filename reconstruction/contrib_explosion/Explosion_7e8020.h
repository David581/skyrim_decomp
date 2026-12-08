// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion: EXE_RTTI
// Actor, AIProcess, NiPoint3, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::KnockExplosion: CRASHLOGGER_PDB(59818@2026.10.24)
// Function7e8020, centre, unk00, unk60, a_power, a_victim, kKnockThreshold: GUESS(low)
// NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;

    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) :
        x(a_x), y(a_y), z(a_z)
    {}
};

class Actor;

class AIProcess
{
public:
    void KnockExplosion(Actor* a_victim, NiPoint3* a_origin, float a_power);
};

class Actor
{
public:
    // 00
    std::uint8_t unk00[0xF8];
    // F8
    AIProcess*   currentProcess;
};

class Explosion
{
public:
    void Function7e8020(Actor* a_victim, float a_power);

    // 00
    std::uint8_t unk00[0x54];
    // 54
    NiPoint3     centre;
};
