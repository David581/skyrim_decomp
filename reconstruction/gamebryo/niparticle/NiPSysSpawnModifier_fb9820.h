// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysSpawnModifier: EXE_RTTI
// NiPSysSpawnModifier::Func42_140D20B90: CRASHLOGGER_PDB(59818@2026.10.24)
// NiParticleSystem, NiParticleSystem::particleData, NiPSysData, NiPSysData::particleInfo, NiParticleInfo, NiParticleInfo::unk18, NiParticleInfo::unk1A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk1C, unk30, unk32, unk34, g_spawnScale20cf0b0, a_time1, a_time2, a_oldIndex, a_system, rand: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl rand();
extern float g_spawnScale20cf0b0;

class NiParticleInfo
{
public:
    std::uint8_t  unk00[24];  // 00
    std::uint16_t unk18;        // 18
    std::uint16_t unk1A;        // 1A
    std::uint32_t unk1C;        // 1C
};
static_assert(sizeof(NiParticleInfo) == 0x20, "NiParticleInfo size");
static_assert(offsetof(NiParticleInfo, unk18) == 0x18, "NiParticleInfo::unk18 offset");

class NiPSysData
{
public:
    std::uint8_t    unk00[144];  // 00
    NiParticleInfo* particleInfo; // 90
};
static_assert(offsetof(NiPSysData, particleInfo) == 0x90, "NiPSysData::particleInfo offset");

class NiParticleSystem
{
public:
    std::uint8_t unk00[344];  // 000
    NiPSysData*  particleData;  // 158
};
static_assert(offsetof(NiParticleSystem, particleData) == 0x158, "NiParticleSystem::particleData offset");

class NiPSysSpawnModifier
{
public:
    void Func42_140D20B90(float a_time1, float a_time2, std::uint16_t a_oldIndex, NiParticleSystem* a_system);  // compared: 0xfb9820

    std::uint8_t  unk00[48];  // 00
    std::uint16_t unk30;        // 30
    std::uint16_t unk32;        // 32
    float         unk34;        // 34
};
static_assert(offsetof(NiPSysSpawnModifier, unk30) == 0x30, "NiPSysSpawnModifier::unk30 offset");
static_assert(offsetof(NiPSysSpawnModifier, unk34) == 0x34, "NiPSysSpawnModifier::unk34 offset");
